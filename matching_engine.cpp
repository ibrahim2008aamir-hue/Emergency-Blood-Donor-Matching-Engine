#include "matching_engine.h"

bool isBloodCompatible(const std::string& donorBlood, const std::string& recipientBlood) {
    if (donorBlood == "O-") return true;
    if (donorBlood == "O+") {
        return (recipientBlood == "O+" || recipientBlood == "A+" || 
                recipientBlood == "B+" || recipientBlood == "AB+");
    }
    if (donorBlood == "A-") {
        return (recipientBlood == "A-" || recipientBlood == "A+" || 
                recipientBlood == "AB-" || recipientBlood == "AB+");
    }
    if (donorBlood == "A+") {
        return (recipientBlood == "A+" || recipientBlood == "AB+");
    }
    if (donorBlood == "B-") {
        return (recipientBlood == "B-" || recipientBlood == "B+" || 
                recipientBlood == "AB-" || recipientBlood == "AB+");
    }
    if (donorBlood == "B+") {
        return (recipientBlood == "B+" || recipientBlood == "AB+");
    }
    if (donorBlood == "AB-") {
        return (recipientBlood == "AB-" || recipientBlood == "AB+");
    }
    if (donorBlood == "AB+") {
        return (recipientBlood == "AB+");
    }
    return false;
}

std::vector<Donor> findMatchingDonors(
    const std::vector<Donor>& donors,
    const std::string& recipientBlood,
    const std::string& city) {
    
    std::vector<Donor> matches;
    for (const auto& donor : donors) {
        bool cityMatches = city.empty() || (donor.city == city);
        if (donor.isAvailable && cityMatches && isBloodCompatible(donor.bloodGroup, recipientBlood)) {
            matches.push_back(donor);
        }
    }
    return matches;
}
