#ifndef EVIDENCE_H
#define EVIDENCE_H

#include <string>
#include <vector>

// One clue the player can find
class Evidence {
public:
    Evidence(int id, const std::string& name, const std::string& description);

    int getId() const;
    const std::string& getName() const;
    const std::string& getDescription() const;

    void displayEvidence() const;

private:
    int id;  // unique number so other classes can check for a specific clue
    std::string name;
    std::string description;
};

// The clues the player has collected so far
class EvidenceList {
public:
    // this returns false if the clue was already in the list
    bool addEvidence(const Evidence& item);

    bool hasEvidence(int id) const;
    int getCount() const;
    const std::vector<Evidence>& getItems() const;

    void displayAll() const;

private:
    std::vector<Evidence> items;
};

#endif