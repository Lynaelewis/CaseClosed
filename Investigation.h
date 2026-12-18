
#ifndef INVESTIGATION_H
#define INVESTIGATION_H

#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Investigation {
private:
    vector<string> collectedClues;
    vector<string> interviewedSuspects;
    vector<string> suspects;

    string accusation;
    string actualCulprit;
    int score;
    bool solved;

public:
    // Constructor
    Investigation();

    // Track collected clues
    void addClue(string clue);

    // Track interviewed suspects
    void markSuspectInterviewed(string suspect);

    // Review collected evidence
    void reviewEvidence();

    // Display suspects
    void displaySuspects();

    // Allow player to make final accusation
    bool makeAccusation();  // false for invalid input or cancellation

    // Check whether accusation is correct
    bool checkAccusation();

    // Display game ending and final score
    void displayEnding();

    // Return final score
    int getScore() const;
};

#endif
