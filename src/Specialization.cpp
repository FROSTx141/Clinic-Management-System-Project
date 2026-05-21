#include "Specialization.h"

std::string specToString(Specialization spec) {
    switch (spec) {
    case Specialization::GeneralMedicine: return "General Medicine";
    case Specialization::Pediatrics:      return "Pediatrics";
    case Specialization::Cardiology:      return "Cardiology";
    case Specialization::Dermatology:     return "Dermatology";
    default:                              return "Unknown";
    }
}