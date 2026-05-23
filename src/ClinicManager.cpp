#include "ClinicManager.h"
#include <iostream>
#include <iomanip>
#include <algorithm>

ClinicManager::ClinicManager() {
    seedInitialData();
}

void ClinicManager::seedInitialData() {
    patients.push_back(std::make_shared<Patient>(nextPatientId++, "Moeez Zobi", 34, "555-0199"));
    patients.push_back(std::make_shared<Patient>(nextPatientId++, "Qirat", 32, "555-0143"));
	patients.push_back(std::make_shared<Patient>(nextPatientId++, "Amir", 42, "555-0123"));

    doctors.push_back(std::make_shared<Doctor>(nextDoctorId++, "Dr. Jone Sekiro", Specialization::GeneralMedicine, 75.00));
    doctors.push_back(std::make_shared<Doctor>(nextDoctorId++, "Dr. Freeman", Specialization::Cardiology, 150.00));
    doctors.push_back(std::make_shared<Doctor>(nextDoctorId++, "Dr. Nazeem", Specialization::Pediatrics, 90.00));

    invoices.emplace_back(nextInvoiceId++, 101, "John Doe", 75.00, 45.50);
}

void ClinicManager::registerPatient() {
    std::string name, contact;
    int age;
    std::cout << "\n--- Register New Patient ---\n";
    std::cout << "Enter Name: ";
    std::cin.ignore();
    std::getline(std::cin, name);
    std::cout << "Enter Age: ";
    std::cin >> age;
    std::cout << "Enter Contact Number: ";
    std::cin >> contact;

    patients.push_back(std::make_shared<Patient>(nextPatientId++, name, age, contact));
    std::cout << "Patient Registered Successfully! ID: " << nextPatientId - 1 << "\n";
}

void ClinicManager::viewPatients() const {
    std::cout << "\n--- Registered Patients ---\n";
    std::cout << std::left << std::setw(8) << "ID" << std::setw(20) << "Name" << std::setw(8) << "Age" << std::setw(15) << "Contact" << std::setw(25) << "Diagnosis" << "\n";
    std::cout << std::string(76, '-') << "\n";
    for (const auto& patient : patients) {
        patient->display();
    }
}

void ClinicManager::updateDiagnosis() {
    int id;
    std::cout << "\nEnter Patient ID to update diagnosis: ";
    std::cin >> id;

    auto it = std::find_if(patients.begin(), patients.end(), [id](const auto& p) { return p->getId() == id; });

    if (it != patients.end()) {
        std::string diag;
        std::cout << "Enter updated medical diagnosis for " << (*it)->getName() << ": ";
        std::cin.ignore();
        std::getline(std::cin, diag);
        (*it)->setDiagnosis(diag);
        std::cout << "Diagnosis updated successfully.\n";
    }
    else {
        std::cout << "Patient ID not found.\n";
    }
}

void ClinicManager::viewDoctors() const {
    std::cout << "\n--- Clinic Specialist Roster ---\n";
    std::cout << std::left << std::setw(8) << "ID" << std::setw(20) << "Doctor Name" << std::setw(20) << "Specialization" << "Consultation Fee\n";
    std::cout << std::string(65, '-') << "\n";
    for (const auto& doctor : doctors) {
        doctor->display();
    }
}

void ClinicManager::generateInvoice() {
    int pId, dId;
    double medCharges;
    std::cout << "\n--- Generate New Invoice ---\n";
    std::cout << "Enter Patient ID: ";
    std::cin >> pId;

    auto pIt = std::find_if(patients.begin(), patients.end(), [pId](const auto& p) { return p->getId() == pId; });
    if (pIt == patients.end()) {
        std::cout << "Error: Patient not found!\n";
        return;
    }

    viewDoctors();
    std::cout << "Enter Assigning Doctor ID: ";
    std::cin >> dId;

    auto dIt = std::find_if(doctors.begin(), doctors.end(), [dId](const auto& d) { return d->getId() == dId; });
    if (dIt == doctors.end()) {
        std::cout << "Error: Doctor not found!\n";
        return;
    }

    std::cout << "Enter Pharmacy/Medication Charges: $";
    std::cin >> medCharges;

    invoices.emplace_back(nextInvoiceId++, pId, (*pIt)->getName(), (*dIt)->getFee(), medCharges);
    std::cout << "Invoice generated successfully! Invoice ID: " << nextInvoiceId - 1 << "\n";
}

void ClinicManager::viewInvoices() const {
    std::cout << "\n--- Billing History ---\n";
    std::cout << std::left << std::setw(8) << "Inv ID" << std::setw(15) << "Patient" << std::setw(15) << "Doctor Fee" << std::setw(15) << "Pharmacy" << std::setw(13) << "Total Bill" << "Status\n";
    std::cout << std::string(73, '-') << "\n";
    for (const auto& inv : invoices) {
        inv.display();
    }
}

void ClinicManager::collectPayment() {
    int invId;
    std::cout << "\nEnter Invoice ID to clear payment: ";
    std::cin >> invId;

    for (auto& inv : invoices) {
        if (inv.getInvoiceId() == invId) {
            if (inv.getPaidStatus()) {
                std::cout << "This invoice is already paid.\n";
            }
            else {
                inv.markAsPaid();
                std::cout << "Payment processed! Amount collected: $" << inv.getTotalBill() << "\n";
            }
            return;
        }
    }
    std::cout << "Invoice ID not found.\n";
}

void ClinicManager::displayManagementReport() const {
    double totalRevenue = 0;
    double pendingRevenue = 0;
    int paidCount = 0;

    for (const auto& inv : invoices) {
        if (inv.getPaidStatus()) {
            totalRevenue += inv.getTotalBill();
            paidCount++;
        }
        else {
            pendingRevenue += inv.getTotalBill();
        }
    }

    std::cout << "\n=========================================\n";
    std::cout << "     SMART CLINIC MANAGEMENT REPORT      \n";
    std::cout << "=========================================\n";
    std::cout << " Total Registered Patients: " << patients.size() << "\n";
    std::cout << " Active Medical Staff     : " << doctors.size() << "\n";
    std::cout << " Total Invoices Settled   : " << paidCount << " / " << invoices.size() << "\n";
    std::cout << "-----------------------------------------\n";
    std::cout << " Total Revenue Collected   : $" << totalRevenue << "\n";
    std::cout << " Outstanding Accounts Rec. : $" << pendingRevenue << "\n";
    std::cout << "=========================================\n";
}