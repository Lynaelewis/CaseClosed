#include "Location.h"

#include <iostream>
#include <limits>

// Asks for a number from 0 to max, and repeats until it gets one.
// "static" keeps this function private to this file.
static int readChoice(int max) {
    int choice;
    while (true) {
        std::cout << "> ";
        bool isNumber = static_cast<bool>(std::cin >> choice);
        if (std::cin.eof()) {
            return 0;  // no more input, so treat it as "go back"
        }
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        if (isNumber && choice >= 0 && choice <= max) {
            return choice;
        }
        std::cout << "Please enter a number from 0 to " << max << ".\n";
    }
}

Location::Location(const std::string& name, const std::string& description)
    : name(name), description(description) {}

void Location::addSpot(const std::string& spotName, const Evidence& clue) {
    spots.push_back({spotName, clue});
}

const std::string& Location::getName() const { return name; }
const std::string& Location::getDescription() const { return description; }

void Location::displayLocation() const {
    std::cout << "\n=== " << name << " ===\n" << description << "\n";
}

void Location::investigate(EvidenceList& collected) const {
    displayLocation();

    while (true) {
        std::cout << "\nWhere do you want to search?\n";
        for (std::size_t i = 0; i < spots.size(); i++) {
            std::cout << i + 1 << ". " << spots[i].name;
            if (collected.hasEvidence(spots[i].clue.getId())) {
                std::cout << " (searched)";
            }
            std::cout << "\n";
        }
        std::cout << "0. Leave\n";

        int choice = readChoice(static_cast<int>(spots.size()));
        if (choice == 0) {
            return;
        }

        const Evidence& clue = spots[choice - 1].clue;
        if (collected.addEvidence(clue)) {
            std::cout << "\nNew evidence: ";
        } else {
            std::cout << "\nYou already collected this: ";
        }
        clue.displayEvidence();
    }
}

std::vector<Location> createLocations() {
    Location gallery("Gallery",
        "Moonlight falls on an empty display case in the middle of the room.");
    gallery.addSpot("Display case", Evidence(1, "Unforced Lock",
        "The case was opened with a key. There are no scratches or broken glass."));
    gallery.addSpot("Floor", Evidence(2, "Muddy Footprint",
        "A fresh print leads from the display case toward the loading dock."));
    gallery.addSpot("Behind the curtain", Evidence(3, "Torn Fabric",
        "A scrap of dark cloth is caught on a nail."));

    Location securityRoom("Security Room",
        "A wall of monitors hums quietly. One of the screens is black.");
    securityRoom.addSpot("Camera monitors", Evidence(4, "Missing Footage",
        "The gallery camera was switched off from 11:50 PM to 12:10 AM."));
    securityRoom.addSpot("Access log", Evidence(5, "Keycard Record",
        "A staff keycard opened the gallery door at 11:52 PM."));
    securityRoom.addSpot("Guard's desk", Evidence(6, "Cold Coffee",
        "The cup smells bitter. Someone may have drugged the guard."));

    Location office("Office",
        "Papers cover the desk, and a small safe sits in the corner.");
    office.addSpot("Desk drawer", Evidence(7, "Overdue Notice",
        "A final demand for a large debt. The name has been torn off."));
    office.addSpot("Trash can", Evidence(8, "Crumpled Note",
        "It reads: \"Midnight. Use the back door. Bring the van.\""));

    Location loadingDock("Loading Dock",
        "Cold air blows in through a door that should be locked.");
    loadingDock.addSpot("Back door", Evidence(9, "Propped Door",
        "A wooden wedge kept the door from closing. It was placed from the inside."));
    loadingDock.addSpot("Empty crates", Evidence(10, "Dropped Glove",
        "A leather glove with a trace of display case polish on the fingertips."));

    return {gallery, securityRoom, office, loadingDock};
}

void exploreLocations(const std::vector<Location>& locations, EvidenceList& collected) {
    while (true) {
        std::cout << "\nWhere do you want to go?\n";
        for (std::size_t i = 0; i < locations.size(); i++) {
            std::cout << i + 1 << ". " << locations[i].getName() << "\n";
        }
        std::cout << "0. Go back\n";

        int choice = readChoice(static_cast<int>(locations.size()));
        if (choice == 0) {
            return;
        }
        locations[choice - 1].investigate(collected);
    }
}