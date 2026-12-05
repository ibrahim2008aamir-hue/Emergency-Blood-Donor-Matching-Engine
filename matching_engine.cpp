#include "donor.h"
#include <iostream>
#include <string>

using namespace std;

bool isBloodCompatible(const string& donorType, const string& patientType) {
    if (donorType == "O-") return true;
    if (donorType == "O+") {
        return (patientType == "O+" || patientType == "A+" ||
                patientType == "B+" || patientType == "AB+");
    }
    if (donorType == "A-") {
        return (patientType == "A-" || patientType == "A+" ||
                patientType == "AB-" || patientType == "AB+");
    }
    if (donorType == "A+") {
        return (patientType == "A+" || patientType == "AB+");
    }
    if (donorType == "B-") {
        return (patientType == "B-" || patientType == "B+" ||
                patientType == "AB-" || patientType == "AB+");
    }
    if (donorType == "B+") {
        return (patientType == "B+" || patientType == "AB+");
    }
    if (donorType == "AB-") {
        return (patientType == "AB-" || patientType == "AB+");
    }
    if (donorType == "AB+") {
        return (patientType == "AB+");
    }
    return false;
}

int findAndRankMatches(Donor* donors, int count, const string& patientBlood,
                       const string& patientZone, Donor* matchedResults) {
    int matchCount = 0;
    Donor* ptr = donors;
    Donor* resPtr = matchedResults;

    for (int i = 0; i < count; i++, ptr++) {
        if (ptr->isAvailable && ptr->daysSinceLastDon >= 90 &&
            isBloodCompatible(ptr->bloodType, patientBlood)) {
            
            *resPtr = *ptr;
            int score = 60; // Base compatibility score

            if (ptr->bloodType == patientBlood) {
                score += 25; // Exact blood match bonus
            }
            if (ptr->zone == patientZone) {
                score += 25; // Same zone bonus (max 110/110)
            }

            resPtr->matchScore = score;
            resPtr++;
            matchCount++;
        }
    }

    // Pointer-based bubble sort (highest matchScore first)
    for (int i = 0; i < matchCount - 1; i++) {
        for (int j = 0; j < matchCount - i - 1; j++) {
            Donor* curr = matchedResults + j;
            Donor* next = matchedResults + j + 1;
            if (curr->matchScore < next->matchScore) {
                Donor temp = *curr;
                *curr = *next;
                *next = temp;
            }
        }
    }

    return matchCount;
}
