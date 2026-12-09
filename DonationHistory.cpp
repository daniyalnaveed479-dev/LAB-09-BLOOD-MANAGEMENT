#include "DonationHistory.h"
#include <iostream>
using namespace std;
DonationHistory::DonationHistory() { count = 0; }
void DonationHistory::addRecord(string record) { if (count < 100) records[count++] = record; }
void DonationHistory::display() { if (count == 0) cout << "No donation history.\n"; for (int i = count - 1; i >= 0; i--) cout << records[i] << endl; }
