#include "BloodBank.h"
#include <iostream>
using namespace std;
BloodBank::BloodBank() { patientCount = 0; }
void BloodBank::addDonor(int id, string name, string group) { if (donors.insert(Donor(id, name, group))) cout << "Donor added.\n"; else cout << "Donor ID already exists.\n"; }
void BloodBank::findDonor(int id) { Donor* donor = donors.search(id); if (donor != 0) donor->display(); else cout << "Donor not found.\n"; }
void BloodBank::deleteDonor(int id) { if (donors.remove(id)) cout << "Donor deleted.\n"; else cout << "Donor not found.\n"; }
void BloodBank::addPatient(int id, string name, string group) { if (patientCount < 100) { patients[patientCount++] = Patient(id, name, group); cout << "Patient added.\n"; } else cout << "Patient list is full.\n"; }
void BloodBank::recordDonation(int id, int units) { Donor* donor = donors.search(id); if (donor == 0) { cout << "Donor not found. Add donor first.\n"; return; } if (units <= 0) { cout << "Enter valid units.\n"; return; } stock.addStock(donor->getBloodGroup(), units); history.addRecord("Donor " + donor->getName() + " donated " + to_string(units) + " units of " + donor->getBloodGroup()); cout << "Donation recorded.\n"; }
void BloodBank::showStock() { stock.displayStock(); }
void BloodBank::requestBlood(int id, string group, int units) { bool found = false; for (int i = 0; i < patientCount; i++) if (patients[i].getId() == id) found = true; if (!found) { cout << "Patient not found. Add patient first.\n"; return; } requests.addRequest(BloodRequest(id, group, units)); cout << "Request added to queue.\n"; }
void BloodBank::processRequests() { BloodRequest request; if (!requests.processRequest(request)) { cout << "No pending requests.\n"; return; } if (stock.issueBlood(request.getBloodGroup(), request.getQuantity())) cout << "Request approved for patient " << request.getPatientId() << ".\n"; else cout << "Request cannot be fulfilled. Not enough stock.\n"; }
void BloodBank::showDonors() { donors.display(); }
void BloodBank::showHistory() { history.display(); }
