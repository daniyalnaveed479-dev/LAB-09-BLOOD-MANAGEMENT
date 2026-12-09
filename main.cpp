#include <iostream>
#include "BloodBank.h"
using namespace std;
int main() {
    BloodBank bank;
    int choice;
    do {
        cout << "\n===== BLOOD MANAGEMENT SYSTEM =====\n";
        cout << "1. Add Donor\n2. Search Donor\n3. Delete Donor\n4. Add Patient\n5. Record Donation\n6. Show Blood Stock\n7. Make Blood Request\n8. Process Next Request\n9. Display Donor Hash Table\n10. Donation History\n0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        if (choice == 1) { int id; string name, group; cout << "Donor ID: "; cin >> id; cout << "Name: "; cin >> name; cout << "Blood Group (A+, A-, B+, B-, AB+, AB-, O+, O-): "; cin >> group; bank.addDonor(id, name, group); }
        else if (choice == 2) { int id; cout << "Donor ID: "; cin >> id; bank.findDonor(id); }
        else if (choice == 3) { int id; cout << "Donor ID: "; cin >> id; bank.deleteDonor(id); }
        else if (choice == 4) { int id; string name, group; cout << "Patient ID: "; cin >> id; cout << "Name: "; cin >> name; cout << "Blood Group: "; cin >> group; bank.addPatient(id, name, group); }
        else if (choice == 5) { int id, units; cout << "Donor ID: "; cin >> id; cout << "Units donated: "; cin >> units; bank.recordDonation(id, units); }
        else if (choice == 6) bank.showStock();
        else if (choice == 7) { int id, units; string group; cout << "Patient ID: "; cin >> id; cout << "Blood Group: "; cin >> group; cout << "Units required: "; cin >> units; bank.requestBlood(id, group, units); }
        else if (choice == 8) bank.processRequests();
        else if (choice == 9) bank.showDonors();
        else if (choice == 10) bank.showHistory();
        else if (choice != 0) cout << "Invalid choice.\n";
    } while (choice != 0);
    cout << "Program ended.\n";
    return 0;
}
