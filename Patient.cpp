#include "Patient.h"
#include <iostream>
using namespace std;
Patient::Patient() { id = 0; }
Patient::Patient(int i, string n, string b) { id = i; name = n; bloodGroup = b; }
int Patient::getId() { return id; }
string Patient::getBloodGroup() { return bloodGroup; }
void Patient::display() { cout << "Patient ID: " << id << " | Name: " << name << " | Blood Group: " << bloodGroup << endl; }
