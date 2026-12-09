#ifndef DONOR_H
#define DONOR_H
#include <string>
using namespace std;
class Donor {
private:
    int id;
    string name;
    string bloodGroup;
public:
    Donor();
    Donor(int id, string name, string bloodGroup);
    int getId();
    string getName();
    string getBloodGroup();
    void display();
};
#endif
