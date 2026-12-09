#ifndef BLOODBANK_H
#define BLOODBANK_H
#include "HashTable.h"
#include "BloodList.h"
#include "RequestQueue.h"
#include "DonationHistory.h"
#include "Patient.h"
class BloodBank {
private:
    HashTable donors;
    BloodList stock;
    RequestQueue requests;
    DonationHistory history;
    Patient patients[100];
    int patientCount;
public:
    BloodBank();
    void addDonor(int id, string name, string group);
    void findDonor(int id);
    void deleteDonor(int id);
    void addPatient(int id, string name, string group);
    void recordDonation(int donorId, int units);
    void showStock();
    void requestBlood(int patientId, string group, int units);
    void processRequests();
    void showDonors();
    void showHistory();
};
#endif
