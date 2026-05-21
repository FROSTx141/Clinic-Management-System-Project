#include "Doctor.h"
#include <iostream>
#include <iomanip>
#include <utility>

Doctor::Doctor(int id, std::string name, Specialization spec, double fee)
    : id(id), name(std::move(name)), specialization(spec), consultationFee(fee) {
}

int Doctor::getId() const { return id; }
std::string Doctor::getName() const { return name; }
Specialization Doctor::getSpecialization() const { return specialization; }
double Doctor::getFee() const { return consultationFee; }

void Doctor::display() const {
    std::cout << std::left << std::setw(8) << id
        << std::setw(20) << name
        << std::setw(20) << specToString(specialization)
        << "$" << std::fixed << std::setprecision(2) << consultationFee << "\n";
}