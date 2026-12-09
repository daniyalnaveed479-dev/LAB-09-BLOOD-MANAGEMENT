#include "BloodUnit.h"
#include <iostream>
using namespace std;
BloodUnit::BloodUnit() { quantity = 0; }
BloodUnit::BloodUnit(string b, int q) { bloodGroup = b; quantity = q; }
string BloodUnit::getBloodGroup() { return bloodGroup; }
int BloodUnit::getQuantity() { return quantity; }
void BloodUnit::addQuantity(int a) { if (a > 0) quantity += a; }
bool BloodUnit::removeQuantity(int a) { if (a <= 0 || quantity < a) return false; quantity -= a; return true; }
void BloodUnit::display() { cout << bloodGroup << ": " << quantity << " units" << endl; }
