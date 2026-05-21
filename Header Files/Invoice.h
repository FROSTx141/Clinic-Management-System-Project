#ifndef INVOICE_H
#define INVOICE_H

#include <string>

class Invoice {
private:
    int invoiceId;
    int patientId;
    std::string patientName;
    double consultationFee;
    double pharmacyCharges;
    double totalBill;
    bool isPaid;

public:
    Invoice(int invId, int pId, std::string pName, double fee, double medCharges);

    int getInvoiceId() const;
    double getTotalBill() const;
    bool getPaidStatus() const;
    void markAsPaid();

    void display() const;
};

#endif