#ifndef CLINICMANAGER_H
#define CLINICMANAGER_H

#include <vector>
#include <memory>
#include "Patient.h"
#include "Doctor.h"
#include "Invoice.h"

class ClinicManager {
private:
    std::vector<std::shared_ptr<Patient>> patients;
    std::vector<std::shared_ptr<Doctor>> doctors;
    std::vector<Invoice> invoices;

    int nextPatientId = 101;
    int nextDoctorId = 501;
    int nextInvoiceId = 9001;

    void seedInitialData();

public:
    ClinicManager();

    void registerPatient();
    void viewPatients() const;
    void updateDiagnosis();

    void viewDoctors() const;

    void generateInvoice();
    void viewInvoices() const;
    void collectPayment();

    void displayManagementReport() const;
};

#endif