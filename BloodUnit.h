#ifndef BLOODUNIT_H
#define BLOODUNIT_H
#include <string>
using namespace std;
class BloodUnit {
private:
    string bloodGroup;
    int quantity;
public:
    BloodUnit();
    BloodUnit(string bloodGroup, int quantity);
    string getBloodGroup();
    int getQuantity();
    void addQuantity(int amount);
    bool removeQuantity(int amount);
    void display();
};
#endif
