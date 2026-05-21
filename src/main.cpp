#include <iostream>
#include "ClinicManager.h"

int main() {
    ClinicManager clinic;
    int choice = 0;

    while (choice != 8) {
        std::cout << "\n=========================================\n";
        std::cout << "     SMART CLINIC RECEPTION CONSOLE      \n";
        std::cout << "=========================================\n";
        std::cout << "1. Register New Patient\n";
        std::cout << "2. View Registered Patients\n";
        std::cout << "3. Update Patient Medical Diagnosis\n";
        std::cout << "4. View On-Duty Specialists\n";
        std::cout << "5. Generate Patient Invoice\n";
        std::cout << "6. View Invoices Ledger\n";
        std::cout << "7. Settle Invoice / Collect Payment\n";
        std::cout << "8. View Executive Dashboard Report & Exit\n";
        std::cout << "-----------------------------------------\n";
        std::cout << "Enter choice (1-8): ";

        if (!(std::cin >> choice)) {
            std::cout << "Invalid Input! Please enter a valid menu number.\n";
            std::cin.clear();
            std::cin.ignore(123, '\n');
            continue;
        }

        switch (choice) {
        case 1: clinic.registerPatient(); break;
        case 2: clinic.viewPatients(); break;
        case 3: clinic.updateDiagnosis(); break;
        case 4: clinic.viewDoctors(); break;
        case 5: clinic.generateInvoice(); break;
        case 6: clinic.viewInvoices(); break;
        case 7: clinic.collectPayment(); break;
        case 8: clinic.displayManagementReport(); std::cout << "\nShutting down console system. Goodbye.\n"; break;
        default: std::cout << "Invalid choice selection. Please try again.\n";
        }
    }
    return 0;
}