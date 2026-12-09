#include "Donor.h"
#include <iostream>
using namespace std;
Donor::Donor() { id = 0; }
Donor::Donor(int i, string n, string b) { id = i; name = n; bloodGroup = b; }
int Donor::getId() { return id; }
string Donor::getName() { return name; }
string Donor::getBloodGroup() { return bloodGroup; }
void Donor::display() { cout << "Donor ID: " << id << " | Name: " << name << " | Blood Group: " << bloodGroup << endl; }
