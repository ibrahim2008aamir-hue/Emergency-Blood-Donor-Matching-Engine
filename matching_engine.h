#ifndef MATCHING_ENGINE_H
#define MATCHING_ENGINE_H

#include <string>
#include "donor.h"

// Checks if a donor's blood type can be given to the patient
bool isBloodCompatible(const std::string& donorType, const std::string& patientType);

// Finds eligible, compatible donors, scores them and sorts them (highest first)
int findAndRankMatches(Donor* donors, int count, const std::string& patientBlood,
                       const std::string& patientZone, Donor* matchedResults);

#endif
