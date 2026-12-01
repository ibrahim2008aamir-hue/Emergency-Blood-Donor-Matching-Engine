#ifndef MATCHING_ENGINE_H
#define MATCHING_ENGINE_H

#include <vector>
#include <string>
#include "donor.h"

bool isBloodCompatible(const std::string& donorBlood, const std::string& recipientBlood);

std::vector<Donor> findMatchingDonors(
    const std::vector<Donor>& donors,
    const std::string& recipientBlood,
    const std::string& city = ""
);

#endif
