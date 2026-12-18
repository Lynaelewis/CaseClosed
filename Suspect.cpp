#include "Suspect.h"

Suspect::Suspect(string n, string o, string d, string a,
                 vector<string> r) {
    name = n;
    occupation = o;
    description = d;
    alibi = a;
    responses = r;
}

void Suspect::displaySuspect() {
    cout << "\nName: " << name << endl;
    cout << "Occupation: " << occupation << endl;
    cout << "Description: " << description << endl;
}

void Suspect::introduceSuspect() {
    cout << "\nYou are now interviewing " << name << "." << endl;
    cout << name << ": " << alibi << endl;
}

void Suspect::answerQuestion(int question) {
    if (question >= 1 &&
        question <= static_cast<int>(responses.size())) {
        cout << "\n" << name << ": "
             << responses[question - 1] << endl;
    } else {
        cout << "\nInvalid question choice." << endl;
    }
}

string Suspect::getName() {
    return name;
}


