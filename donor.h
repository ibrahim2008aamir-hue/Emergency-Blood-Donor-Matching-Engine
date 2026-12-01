#ifndef DONOR_H
#define DONOR_H

#include <string>
using namespace std;

const int MAX_DONORS = 100;

struct Donor {
    int id;
    string name;
    string bloodType;
    string zone;
    int daysSinceLastDon;
    bool isAvailable;
    string phone;
    int matchScore;
};

int loadDonors(Donor* donors, const string& filename);
void saveDonors(const Donor* donors, int count, const string& filename);

bool isBloodCompatible(const string& donorType, const string& patientType);
int findAndRankMatches(Donor* donors, int count, const string& patientBlood, const string& patientZone, Donor* matchedResults);

void displayMatches(const Donor* matches, int matchCount);
void registerEmergencyDonation(Donor* donors, int count, int donorId);

#endif
