#include "donor.h"
#include <iostream>
#include <iomanip>

using namespace std;

void displayMatches(const Donor* matches, int matchCount) {
    if (matchCount == 0) {
        cout << "\n[!] No eligible compatible donors found right now.\n";
        return;
    }

    cout << "\n================ RANKED EMERGENCY MATCHES ================\n";
    cout << left << setw(6) << "ID"
<<<<<<< HEAD
         << setw(16) << "Name"
         << setw(8) << "Blood"
         << setw(10) << "Zone"
         << setw(14) << "Phone"
         << "Priority Score\n";
=======
        << setw(16) << "Name"
        << setw(8) << "Blood"
        << setw(10) << "Zone"
        << setw(14) << "Phone"
        << "Priority Score\n";
>>>>>>> d88b10af056846f173b2fe97c9477ef8e0de9828
    cout << "----------------------------------------------------------\n";

    const Donor* ptr = matches;
    for (int i = 0; i < matchCount; i++, ptr++) {
        cout << left << setw(6) << ptr->id
<<<<<<< HEAD
             << setw(16) << ptr->name
             << setw(8) << ptr->bloodType
             << setw(10) << ptr->zone
             << setw(14) << ptr->phone
             << ptr->matchScore << "/110\n";
=======
            << setw(16) << ptr->name
            << setw(8) << ptr->bloodType
            << setw(10) << ptr->zone
            << setw(14) << ptr->phone
            << ptr->matchScore << "/110\n";
>>>>>>> d88b10af056846f173b2fe97c9477ef8e0de9828
    }
    cout << "==========================================================\n";
}

void registerEmergencyDonation(Donor* donors, int count, int donorId) {
    Donor* ptr = donors;
    for (int i = 0; i < count; i++, ptr++) {
        if (ptr->id == donorId) {
            if (!ptr->isAvailable || ptr->daysSinceLastDon < 90) {
                cout << "[!] Donor is currently ineligible or unavailable.\n";
                return;
            }
            ptr->daysSinceLastDon = 0;
            ptr->isAvailable = false;
            cout << "[Success] Donation logged for " << ptr->name << ". Cooldown reset to 0 days.\n";
            return;
        }
    }
    cout << "[!] Donor ID not found.\n";
}

int main() {
    Donor donors[MAX_DONORS];
    Donor matchedResults[MAX_DONORS];
    const string filename = "donors.txt";

    int donorCount = loadDonors(donors, filename);
    int choice = 0;

    while (true) {
        cout << "\n=== EMERGENCY BLOOD DONOR MATCHING ENGINE ===\n";
        cout << "Loaded Donors: " << donorCount << "\n";
        cout << "1. Find & Rank Emergency Blood Donors\n";
        cout << "2. Log Completed Donation (Update Cooldown)\n";
        cout << "3. View All Registered Donors\n";
        cout << "4. Save & Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            string pBlood, pZone;
            cout << "Enter Patient Blood Type (e.g., A+, O-, AB+): ";
            cin >> pBlood;
            cout << "Enter Hospital Zone (North/South/Central): ";
            cin >> pZone;

            int matches = findAndRankMatches(donors, donorCount, pBlood, pZone, matchedResults);
            displayMatches(matchedResults, matches);

<<<<<<< HEAD
        } else if (choice == 2) {
=======
        }
        else if (choice == 2) {
>>>>>>> d88b10af056846f173b2fe97c9477ef8e0de9828
            int id;
            cout << "Enter Donor ID who completed donation: ";
            cin >> id;
            registerEmergencyDonation(donors, donorCount, id);
            saveDonors(donors, donorCount, filename);

<<<<<<< HEAD
        } else if (choice == 3) {
            displayMatches(donors, donorCount);

        } else if (choice == 4) {
=======
        }
        else if (choice == 3) {
            displayMatches(donors, donorCount);

        }
        else if (choice == 4) {
>>>>>>> d88b10af056846f173b2fe97c9477ef8e0de9828
            saveDonors(donors, donorCount, filename);
            cout << "Data saved. Exiting...\n";
            break;

<<<<<<< HEAD
        } else {
=======
        }
        else {
>>>>>>> d88b10af056846f173b2fe97c9477ef8e0de9828
            cout << "Invalid choice. Try again.\n";
        }
    }

    return 0;
}
