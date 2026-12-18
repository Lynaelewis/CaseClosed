#include "Evidence.h"

#include <iostream>

//            Evidence 

Evidence::Evidence(int id, const std::string& name, const std::string& description)
    : id(id), name(name), description(description) {}

int Evidence::getId() const { return id; }
const std::string& Evidence::getName() const { return name; }
const std::string& Evidence::getDescription() const { return description; }

void Evidence::displayEvidence() const {
    std::cout << name << "\n    " << description << "\n";
}

//          EvidenceList 

bool EvidenceList::addEvidence(const Evidence& item) {
    if (hasEvidence(item.getId())) {
        return false;
    }
    items.push_back(item);
    return true;
}

bool EvidenceList::hasEvidence(int id) const {
    for (const Evidence& item : items) {
        if (item.getId() == id) {
            return true;
        }
    }
    return false;
}

int EvidenceList::getCount() const { return static_cast<int>(items.size()); }

const std::vector<Evidence>& EvidenceList::getItems() const { return items; }

void EvidenceList::displayAll() const {
    std::cout << "\n=== Evidence collected: " << getCount() << " ===\n";
    if (items.empty()) {
        std::cout << "You haven't found any evidence yet.\n";
        return;
    }
    for (std::size_t i = 0; i < items.size(); i++) {
        std::cout << i + 1 << ". ";
        items[i].displayEvidence();
    }
}