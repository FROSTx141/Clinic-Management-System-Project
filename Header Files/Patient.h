#ifndef PATIENT_H
#define PATIENT_H

#include <string>

class Patient {
private:
    int id;
    std::string name;
    int age;
    std::string contact;
    std::string diagnosis;

public:
    Patient(int id, std::string name, int age, std::string contact);

    int getId() const;
    std::string getName() const;
    int getAge() const;
    std::string getContact() const;
    std::string getDiagnosis() const;

    void setDiagnosis(const std::string& newDiag);
    void display() const;
};

#endif