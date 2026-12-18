#ifndef GAME_H
#define GAME_H
#include <string>
#include "Suspect.h"
#include "Location.h"
#include "Investigation.h"
class Game {
private:
    bool running = true;
    bool investigating = false;
    std::string detectiveName;
    std::vector<Suspect> suspects;
    std::vector<Location> locations;
    EvidenceList collectedEvidence;
    Investigation investigation;
    void initializeSuspects();
    void displayMenu();
    void displayInvestigationMenu();
    void showInstructions();
    void showIntroduction();
    void startGame();
    int getChoice(int min, int max);
    void interviewSuspects();
    void investigateLocations();
    void reviewEvidence();
    void makeAccusation();
    void displayBanner();
    void showCredits();
    void showSecretFile();
    void clearScreen();
    void typeText(const std::string& text, int delay = 12);
    bool identifyDetective();
    void pause();
public:
    Game() = default;
    void runGame();
};
#endif
