#include "Suspect.h"

Suspect::Suspect(string n, string o, string d, string a,
                 vector<string> r) {
    name = n;
    occupation = o;
    description = d;
    alibi = a;
    responses = r;
    questionsAsked = 0;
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

        questionsAsked++;

        cout << "\n" << name << ": "
             << responses[question - 1] << endl;

        if (questionsAsked >= 3) {
            if (name == "Victor Hale") {
                cout << "\nVictor: I've answered enough questions. "
                     << "Do you really not have anything better to do?" << endl;
            }
            else if (name == "Marcus Reed") {
                cout << "\nMarcus: Look, I already told you everything "
                     << "I know. Why do you keep asking?" << endl;
            }
            else if (name == "Daniel Brooks") {
                cout << "\nDaniel: You're wasting your time questioning me..." << endl;
            }
        }
    } else {
        cout << "\nInvalid question choice." << endl;
    }
}

string Suspect::getName() {
    return name;
}


