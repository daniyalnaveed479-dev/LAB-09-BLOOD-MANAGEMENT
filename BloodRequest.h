#ifndef BLOODREQUEST_H
#define BLOODREQUEST_H
#include <string>
using namespace std;
class BloodRequest {
private:
    int patientId;
    string bloodGroup;
    int quantity;
public:
    BloodRequest();
    BloodRequest(int patientId, string bloodGroup, int quantity);
    int getPatientId();
    string getBloodGroup();
    int getQuantity();
    void display();
};
#endif
