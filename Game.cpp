#include "Game.h"
#include <iostream>
#include <sstream>
#include <chrono>
#include <thread>
#include <algorithm>
#include <cctype>
#include <cstdlib>
using namespace std;
namespace {
const string RESET="\033[0m", GOLD="\033[93m", RED="\033[91m",
    GREEN="\033[92m", CYAN="\033[96m", DIM="\033[90m", BOLD="\033[1m";
const string RULE="========================================================";
void waitMs(int ms) {
    if (!getenv("CASE_CLOSED_FAST")) this_thread::sleep_for(chrono::milliseconds(ms));
}
string normalized(string s) {
    auto first=s.find_first_not_of(" \t\r\n");
    if(first==string::npos) return "";
    s=s.substr(first,s.find_last_not_of(" \t\r\n")-first+1);
    transform(s.begin(),s.end(),s.begin(),[](unsigned char c){return static_cast<char>(tolower(c));});
    return s;
}
void heading(const string& s) { cout << '\n' << GOLD << RULE << '\n' << s << '\n' << RULE << RESET << '\n'; }
void option(int n,const string& s) { cout << CYAN << "  [0" << n << "] " << RESET << s << '\n'; }
}
void Game::clearScreen(){cout << "\033[2J\033[H" << flush;}
void Game::typeText(const string& text,int delay){for(char c:text){cout<<c<<flush;waitMs(delay);}cout<<'\n';}
void Game::pause(){cout<<DIM<<"\nPress ENTER to continue..."<<RESET<<flush;string line;if(!getline(cin,line)){running=false;investigating=false;}}
void Game::displayBanner(){
    cout<<GOLD<<BOLD<<R"(
    +--------------------------------------------------+
    |       .----.                                     |
    |      /      \      C A S E   C L O S E D         |
    |      \      /      A DETECTIVE EXPERIENCE        |
    |       '----'\                                    |
    |              \     CLASSIFIED / CASE #3150       |
    +--------------------------------------------------+
)"<<RESET;
    cout<<DIM<<"    UCONN / CSE 3150 / FALL 2026\n"<<RESET;
    cout<<RED<<"    STATUS: UNSOLVED\n\n"<<RESET;
}
void Game::displayMenu(){displayBanner();cout<<"    The truth is hiding in plain sight.\n\n";option(1,"Start Investigation");option(2,"Detective Handbook");option(3,"Meet the Developers");option(4,"Exit Game");}
int Game::getChoice(int min,int max){string line;while(true){cout<<GOLD<<"Enter selection: "<<RESET;if(!getline(cin,line))return -1;istringstream in(line);int n;char extra;if(in>>n && !(in>>extra) && n>=min && n<=max)return n;cout<<RED<<"[ERROR] Invalid selection. "<<RESET<<"Nice try, Detective. This isn't Python.\n";}}
void Game::runGame(){while(running){clearScreen();displayMenu();cout<<GOLD<<"\nEnter selection: "<<RESET;string line;if(!getline(cin,line))break;line=normalized(line);if(line=="1"||line=="01")startGame();else if(line=="2"||line=="02")showInstructions();else if(line=="3"||line=="03")showCredits();else if(line=="4"||line=="04")running=false;else if(line=="3150")showSecretFile();else{cout<<RED<<"[ERROR] Invalid selection. "<<RESET<<"Nice try, Detective. This isn't Python.\n";pause();}}
    heading("DETECTIVE SIGN-OFF");cout<<GREEN;typeText("[OK] Closing classified files...",5);typeText("[OK] Releasing detective resources...",5);typeText("[OK] No detectives left dangling.",5);cout<<GOLD;typeText("Until the next case, Detective.");cout<<RESET<<"Program exited with code 0. For once.\n";}
bool Game::identifyDetective(){
    heading("CASE CLOSED // SECURE TERMINAL");cout<<DIM<<"Fictional detective identification / enter 0 to return\n"<<RESET;
    int denied=0;
    while(running){cout<<GOLD<<"\nEnter detective name: "<<RESET;string name;if(!getline(cin,name)){running=false;return false;}string key=normalized(name);if(key=="0")return false;if(key.empty())continue;
        if(key=="william"||key=="fatima"){cout<<RED<<name<<" - ACCESS DENIED\n"<<RESET;++denied;continue;}
        if(key=="vincent"){
            const string messages[]={"ACCESS DENIED","ACCESS DENIED","ACCESS DENIED","Still denied.","Persistent, aren't we?","Permission denied.","Nice try.","Absolutely not.","Request rejected.","DENIED. Respectfully."};
            for(int i=0;i<10;++i){cout<<RED<<"Vincent - "<<messages[i]<<" ["<<i+1<<"/10]\n"<<RESET<<flush;waitMs(130);}denied+=10;cout<<GOLD<<"[WARNING] Even the compiler is concerned.\n"<<RESET;continue;
        }
        bool han=key=="han"||key=="song han"||key=="professor han"||key=="detective han"||key=="dr. han";
        detectiveName=han?"Han":name;
        cout<<GREEN<<detectiveName<<" - ACCESS GRANTED\n";
        typeText("[OK] Verifying credentials...",8);typeText("[OK] Identity confirmed.",8);cout<<RESET;
        if(han){if(denied>0)cout<<GOLD<<"Finally. A Boolean expression that works.\n"<<RESET;
            cout<<GOLD<<"[SPECIAL ACCESS] Distinguished faculty detected.\n"<<RESET;
            heading("CLASSIFIED PERSONNEL FILE");
            cout<<"Dr. Song Han\nUniversity of Connecticut | Computer Science & Engineering\nCLEARANCE LEVEL: PROFESSOR\n\n";
            cout<<CYAN<<"SPECIALIZATIONS\n"<<RESET<<"  + Cyber-physical systems\n  + Industrial Internet of Things\n  + Real-time and embedded systems\n  + Wireless networking\n\n";
            cout<<CYAN<<"DISTINGUISHED SERVICE\n"<<RESET<<"  + UConn Research Excellence Awards (2015, 2019)\n  + Multiple research paper awards\n  + Surviving another semester of CSE 3150\n";
            cout<<GOLD<<"\n[WARNING] May detect bugs before the developers do.\n"<<RESET;
            heading("Welcome, Detective Han.");
            typeText("You've spent the semester teaching us how to solve problems.");typeText("Now it's your turn.");cout<<GOLD;typeText("Don't worry. This one isn't graded.");cout<<RESET;
        }else{heading("Welcome, Detective "+detectiveName+".");typeText("We've been expecting you.");}
        cout<<GREEN<<"\nCASE FILE #3150 - ACCESS GRANTED\n"<<RESET;pause();return running;
    }return false;
}
void Game::showIntroduction(){clearScreen();heading("CLASSIFIED CASE BRIEFING");cout<<GREEN;typeText("[OK] Allocating detective resources...",5);typeText("[OK] Initializing investigation...",5);typeText("[OK] Checking for memory leaks...",5);cout<<GOLD;typeText("[WARNING] Suspects may contain undefined behavior.",5);cout<<GREEN;typeText("[OK] Investigation successfully compiled.",5);cout<<RESET<<'\n';typeText("A rare diamond has disappeared from a private art gallery.");typeText("There are no signs of forced entry.");typeText("Five suspects were present that evening.");cout<<GOLD;typeText("Trust the evidence. Not the suspects.");cout<<RESET;pause();}
void Game::showInstructions(){clearScreen();heading("DETECTIVE HANDBOOK");cout<<"Interview suspects to learn their alibis.\nInvestigate locations to discover clues.\nReview collected evidence.\nMake an accusation when ready.\n";pause();}
void Game::showCredits(){clearScreen();heading("BEHIND THE MYSTERY");cout<<"Lynae Lewis - Systems Architect\nMaham - Developer\nAkhari - Developer\nAlexandria - Developer\n\nUniversity of Connecticut | CSE 3150 | Fall 2026\nSpecial thanks to Professor Song Han.\n"<<GOLD<<"No pointers were harmed in the making of this game. Probably.\n"<<RESET;pause();}
void Game::showSecretFile(){clearScreen();heading("CLASSIFIED: THE CSE 3150 FILES");cout<<GREEN;typeText("[OK] Secret file unlocked...");cout<<RESET<<"Primary suspects:\n  - Dangling pointers\n  - Memory leaks\n  - Segmentation faults\n  - That one missing semicolon\n\n"<<GOLD<<"To Professor Han and the Fall 2026 class:\n"<<RESET;typeText("Thanks for the memories.");typeText("Even the dynamically allocated ones.");pause();}
void Game::displayInvestigationMenu(){heading("INVESTIGATION / Detective "+detectiveName);option(1,"Interview Suspects");option(2,"Investigate Locations");option(3,"Review Evidence");option(4,"Make an Accusation");option(5,"Return to Main Menu");}
void Game::startGame(){clearScreen();if(!identifyDetective())return;investigating=true;showIntroduction();while(running&&investigating){displayInvestigationMenu();switch(getChoice(1,5)){case 1:interviewSuspects();break;case 2:investigateLocations();break;case 3:reviewEvidence();break;case 4:makeAccusation();break;case 5:investigating=false;break;case -1:investigating=false;running=false;break;}}}
// Integration points: replace these bodies with teammates' actual interfaces.
void Game::interviewSuspects(){cout<<"\nOpening suspect interviews...\n";}
void Game::investigateLocations(){cout<<"\nOpening available locations...\n";}
void Game::reviewEvidence(){cout<<"\nOpening collected evidence...\n";}
void Game::makeAccusation(){cout<<"\nAre you ready to make your accusation?\n";option(1,"Yes");option(2,"Not yet");int choice=getChoice(1,2);if(choice==1){cout<<"Opening final accusation system...\n"; // End investigation only after teammate's accusation completes.
}else if(choice==-1){running=false;investigating=false;}}
