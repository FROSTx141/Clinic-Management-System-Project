#include "Patient.h"
#include <iostream>
#include <iomanip>
#include <utility>

Patient::Patient(int id, std::string name, int age, std::string contact)
    : id(id), name(std::move(name)), age(age), contact(std::move(contact)), diagnosis("Pending Diagnosis") {
}

int Patient::getId() const { return id; }
std::string Patient::getName() const { return name; }
int Patient::getAge() const { return age; }
std::string Patient::getContact() const { return contact; }
std::string Patient::getDiagnosis() const { return diagnosis; }

void Patient::setDiagnosis(const std::string& newDiag) { diagnosis = newDiag; }

void Patient::display() const {
    std::cout << std::left << std::setw(8) << id
        << std::setw(20) << name
        << std::setw(8) << age
        << std::setw(15) << contact
        << std::setw(25) << diagnosis << "\n";
}