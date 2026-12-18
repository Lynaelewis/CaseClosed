
#include "Investigation.h"
#include <sstream>

using namespace std;

// Constructor
Investigation::Investigation() {
    suspects = {
        "Victor Hale",
        "Clara Bennett",
        "Marcus Reed",
        "Evelyn Cross",
        "Daniel Brooks"
    };

    actualCulprit = "Daniel Brooks";
    accusation = "";
    score = 0;
    solved = false;
}

// Add collected clue
void Investigation::addClue(string clue) {
    for (const string& existingClue : collectedClues) {
        if (existingClue == clue) {
            return;
        }
    }

    collectedClues.push_back(clue);
}

// Record interviewed suspect
void Investigation::markSuspectInterviewed(string suspect) {
    for (const string& existing : interviewedSuspects) {
        if (existing == suspect) {
            return;
        }
    }

    interviewedSuspects.push_back(suspect);
}

// Review collected evidence
void Investigation::reviewEvidence() {
    cout << "\n========== COLLECTED EVIDENCE ==========\n";

    if (collectedClues.empty()) {
        cout << "You have not collected any clues yet.\n";
    }
    else {
        for (size_t i = 0; i < collectedClues.size(); i++) {
            cout << i + 1 << ". " << collectedClues[i] << endl;
        }
    }

    cout << "\n========== INTERVIEWED SUSPECTS ==========\n";

    if (interviewedSuspects.empty()) {
        cout << "You have not interviewed anyone yet.\n";
    }
    else {
        for (size_t i = 0; i < interviewedSuspects.size(); i++) {
            cout << i + 1 << ". "
                 << interviewedSuspects[i] << endl;
        }
    }

    cout << "=========================================\n";
}

// Display available suspects
void Investigation::displaySuspects() {
    cout << "\n========== POSSIBLE SUSPECTS ==========\n";

    for (size_t i = 0; i < suspects.size(); i++) {
        cout << i + 1 << ". " << suspects[i] << endl;
    }
}

// Allow player to make accusation
bool Investigation::makeAccusation() {
    displaySuspects();

    cout << "\nWho do you accuse of stealing the diamond?\n";
    cout << "Enter a number (1-5), or 0 to cancel: ";

    string line;
    if (!getline(cin, line)) return false;
    istringstream input(line);
    int choice;
    char extra;

    if (!(input >> choice) || (input >> extra) || choice < 0 ||
        choice > static_cast<int>(suspects.size())) {
        cout << "Invalid suspect selection. Please try again.\n";
        return false;
    }
    if (choice == 0) return false;

    accusation = suspects[choice - 1];

    cout << "\nYou have accused " << accusation << ".\n";
    return true;
}

// Check accusation
bool Investigation::checkAccusation() {
    solved = (accusation == actualCulprit);

    if (solved) {
        score = 100;
    }
    else {
        score = 0;
    }

    return solved;
}

// Display game ending
void Investigation::displayEnding() {
    cout << "\n=========================================\n";
    cout << "             CASE CLOSED\n";
    cout << "=========================================\n";

    cout << "\nYour accusation: " << accusation << endl;

    if (solved) {
        cout << "\nCongratulations, Detective!\n";
        cout << "You correctly identified the thief.\n";
        cout << "Daniel Brooks was responsible for stealing the diamond.\n";
        cout << "\nCASE SOLVED!\n";
    }
    else {
        cout << "\nYour accusation was incorrect.\n";
        cout << "The actual culprit was " << actualCulprit << ".\n";
        cout << "\nCASE UNSOLVED!\n";
    }

    cout << "\nFinal Score: " << score << "/100\n";
    cout << "\nThank you for playing Case Closed!\n";
    cout << "=========================================\n";
}

// Return score
int Investigation::getScore() const {
    return score;
}
