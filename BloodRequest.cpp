#include "BloodRequest.h"
#include <iostream>
using namespace std;
BloodRequest::BloodRequest() { patientId = 0; quantity = 0; }
BloodRequest::BloodRequest(int p, string b, int q) { patientId = p; bloodGroup = b; quantity = q; }
int BloodRequest::getPatientId() { return patientId; }
string BloodRequest::getBloodGroup() { return bloodGroup; }
int BloodRequest::getQuantity() { return quantity; }
void BloodRequest::display() { cout << "Patient ID: " << patientId << " | Group: " << bloodGroup << " | Units: " << quantity << endl; }
