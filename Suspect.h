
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
    int questionsAsked;

public:
    Suspect(string n, string o, string d, string a,
            vector<string> r);

    void displaySuspect();
    void introduceSuspect();
    void answerQuestion(int question);
    void askFollowUp(int question);

    string getName();
};

#endif


