#include "Game.h"
int main() {
    Game game;
    game.runGame();
    return 0;
}
#include "Suspect.h"

vector<Suspect> suspects = {

    Suspect("Victor Hale", "Gallery Owner",
        "Owns the private art gallery.",
        "I was in my office reviewing the gallery's financial records.",
        {
            "I had absolutely no reason to steal the diamond. The gallery is my livelihood!",
            "I did notice that the security system had been acting strangely...",
            "Daniel was supposed to inspect the security panel that evening. Did you know that?"
        }),

    Suspect("Clara Bennett", "Art Curator",
        "Organizes exhibitions and maintains the artwork.",
        "I was preparing the gallery for the upcoming exhibition.",
        {
            "I was arranging the paintings when I heard quite an unusual noise.",
            "I saw Marcus leave the security room earlier that evening, he looked a bit nervous.",
            "I believe Daniel had been working near the diamond display before it disappeared."
        }),

    Suspect("Marcus Reed", "Security Guard",
        "Responsible for monitoring the gallery.",
        "I was checking the security cameras during my shift.",
        {
            "I was monitoring the cameras, but some footage suddenly went missing.",
            "I noticed that the security system had been temporarily disabled.",
            "Daniel told me he needed to inspect the control panel that night."
        }),

    Suspect("Evelyn Cross", "Art Collector",
        "A wealthy collector interested in purchasing the diamond.",
        "I was speaking with another guest during the exhibition.",
        {
            "I wanted to purchase the diamond, but the owner refused my VERY generous offer.",
            "I noticed someone near the display shortly before the theft.",
            "I don't know much about the security system, but I saw a young man named Daniel carrying a toolbox."
        }),

    Suspect("Daniel Brooks", "Technician",
        "Responsible for maintaining the gallery's security systems.",
        "I was repairing a faulty security panel.",
        {
            "I was working on the security system. I didn't go near the diamond.",
            "The cameras sometimes malfunction. It is a common issue I deal with, especially in older systems.",
            "I finished my repairs and left the control room. I really don't know what happened afterward."
        })
};

