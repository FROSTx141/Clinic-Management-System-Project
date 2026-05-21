#include "Invoice.h"
#include <iostream>
#include <iomanip>
#include <utility>

Invoice::Invoice(int invId, int pId, std::string pName, double fee, double medCharges)
    : invoiceId(invId), patientId(pId), patientName(std::move(pName)),
    consultationFee(fee), pharmacyCharges(medCharges), isPaid(false) {
    totalBill = consultationFee + pharmacyCharges;
}

int Invoice::getInvoiceId() const { return invoiceId; }
double Invoice::getTotalBill() const { return totalBill; }
bool Invoice::getPaidStatus() const { return isPaid; }
void Invoice::markAsPaid() { isPaid = true; }

void Invoice::display() const {
    std::cout << std::left << std::setw(8) << invoiceId
        << std::setw(15) << patientName
        << "$" << std::setw(14) << consultationFee
        << "$" << std::setw(14) << pharmacyCharges
        << "$" << std::setw(12) << totalBill
        << (isPaid ? "PAID" : "UNPAID") << "\n";
}