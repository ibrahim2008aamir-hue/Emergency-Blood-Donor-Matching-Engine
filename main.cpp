#include "donor.h"
#include "matching_engine.h"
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
         << setw(16) << "Name"
         << setw(8) << "Blood"
         << setw(10) << "Zone"
         << setw(14) << "Phone"
         << "Priority Score\n";
    cout << "----------------------------------------------------------\n";

    const Donor* ptr = matches;
    for (int i = 0; i < matchCount; i++, ptr++) {
        cout << left << setw(6) << ptr->id
             << setw(16) << ptr->name
             << setw(8) << ptr->bloodType
             << setw(10) << ptr->zone
             << setw(14) << ptr->phone
             << ptr->matchScore << "/110\n";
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

        if (!(cin >> choice)) {
            if (cin.eof()) {
                break;
            }
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "[!] Invalid option. Please enter 1-4.\n";
            continue;
        }

        if (choice == 1) {
            string pBlood, pZone;
            cout << "Enter Patient Blood Type (e.g., A+, O-, AB+): ";
            cin >> pBlood;
            cout << "Enter Patient Zone (e.g., North, South, East, West, Central): ";
            cin >> pZone;

            int matchCount = findAndRankMatches(donors, donorCount, pBlood, pZone, matchedResults);
            displayMatches(matchedResults, matchCount);
        }
        else if (choice == 2) {
            int id = 0;
            cout << "Enter Donor ID to log completed donation: ";
            if (cin >> id) {
                registerEmergencyDonation(donors, donorCount, id);
            } else {
                cin.clear();
                cin.ignore(1000, '\n');
                cout << "[!] Please enter a number for the ID.\n";
            }
        }
        else if (choice == 3) {
            cout << "\n--- ALL REGISTERED DONORS ---\n";
            const Donor* ptr = donors;
            for (int i = 0; i < donorCount; i++, ptr++) {
                cout << ptr->id << " | " << ptr->name << " | " << ptr->bloodType
                     << " | " << ptr->zone << " | Days: " << ptr->daysSinceLastDon
                     << " | Avail: " << (ptr->isAvailable ? "Yes" : "No")
                     << " | " << ptr->phone << "\n";
            }
        }
        else if (choice == 4) {
            saveDonors(donors, donorCount, filename);
            cout << "[Saved] All records saved to " << filename << ". Exiting...\n";
            break;
        }
        else {
            cout << "[!] Invalid option. Please enter 1-4.\n";
        }
    }

    return 0;
}
