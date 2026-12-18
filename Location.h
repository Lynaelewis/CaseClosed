#ifndef LOCATION_H
#define LOCATION_H

#include <string>
#include <vector>

#include "Evidence.h"

// A place inside a location that can be searched, and the clue hidden there
struct SearchSpot {
    std::string name;
    Evidence clue;
};

class Location {
public:
    Location(const std::string& name, const std::string& description);

    void addSpot(const std::string& spotName, const Evidence& clue);

    const std::string& getName() const;
    const std::string& getDescription() const;

    void displayLocation() const;

    // Lets the player search spots until they choose to leave
    // Any clues found are added to the collected list
    void investigate(EvidenceList& collected) const;

private:
    std::string name;
    std::string description;
    std::vector<SearchSpot> spots;
};

// Builds every location in the game, with its clues.
std::vector<Location> createLocations();

// This will show the list of locations and lets the player visit them.
void exploreLocations(const std::vector<Location>& locations, EvidenceList& collected);

#endif