#ifndef PATIENT_H
#define PATIENT_H
#include <string>
using namespace std;
class Patient {
private:
    int id;
    string name;
    string bloodGroup;
public:
    Patient();
    Patient(int id, string name, string bloodGroup);
    int getId();
    string getBloodGroup();
    void display();
};
#endif
