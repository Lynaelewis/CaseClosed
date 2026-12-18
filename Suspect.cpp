#include "Suspect.h"
#include <iostream>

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

        if (questionsAsked == 3) {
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

void Suspect::askFollowUp(int question) {

    if (name == "Marcus Reed") {

        if (question == 1) {
            cout << "\nMarcus: The footage disappeared for a few minutes. "
                 << "I checked the system, but I couldn't restore it." << endl;
        }
        else if (question == 2) {
            cout << "\nMarcus: Daniel had access to the control room. "
                 << "He said he needed to inspect the security panel." << endl;
        }
    }

    else if (name == "Daniel Brooks") {

        if (question == 1) {
            cout << "\nDaniel: I don't know anything about missing footage. "
                 << "You should ask Marcus about the cameras." << endl;
        }
        else if (question == 2) {
            cout << "\nDaniel: I was authorized to access the security panel. "
                 << "That doesn't mean I did anything wrong." << endl;
        }
    }

    else {
        cout << "\nThis suspect has no additional questions available." << endl;
    }
}

string Suspect::getName() const {
    return name;
}


