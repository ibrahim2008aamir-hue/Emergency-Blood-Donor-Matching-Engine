#include "donor.h"
#include <fstream>
#include <iostream>

using namespace std;

int loadDonors(Donor* donors, const string& filename) {
    ifstream inFile(filename);
    if (!inFile) {
        cout << "[Warning] Could not open " << filename << ". Starting with empty list.\n";
        return 0;
    }

    int count = 0;
    Donor* ptr = donors; // Pointer traversal

    while (count < MAX_DONORS &&
           (inFile >> ptr->id >> ptr->name >> ptr->bloodType >> ptr->zone
                   >> ptr->daysSinceLastDon >> ptr->isAvailable >> ptr->phone)) {
        ptr->matchScore = 0;
        ptr++;
        count++;
    }

    inFile.close();
    return count;
}

void saveDonors(const Donor* donors, int count, const string& filename) {
    ofstream outFile(filename);
    if (!outFile) {
        cout << "[Error] Could not save data to " << filename << ".\n";
        return;
    }

    const Donor* ptr = donors;
    for (int i = 0; i < count; i++, ptr++) {
        outFile << ptr->id << " "
                << ptr->name << " "
                << ptr->bloodType << " "
                << ptr->zone << " "
                << ptr->daysSinceLastDon << " "
                << ptr->isAvailable << " "
                << ptr->phone << "\n";
    }

    outFile.close();
}
