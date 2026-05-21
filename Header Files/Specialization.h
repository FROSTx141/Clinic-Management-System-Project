#ifndef SPECIALIZATION_H
#define SPECIALIZATION_H

#include <string>

enum class Specialization {
    GeneralMedicine,
    Pediatrics,
    Cardiology,
    Dermatology,
    Unknown
};

std::string specToString(Specialization spec);

#endif