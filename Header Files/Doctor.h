#ifndef DOCTOR_H
#define DOCTOR_H

#include <string>
#include "Specialization.h"

class Doctor {
private:
    int id;
    std::string name;
    Specialization specialization;
    double consultationFee;

public:
    Doctor(int id, std::string name, Specialization spec, double fee);

    int getId() const;
    std::string getName() const;
    Specialization getSpecialization() const;
    double getFee() const;

    void display() const;
};

#endif