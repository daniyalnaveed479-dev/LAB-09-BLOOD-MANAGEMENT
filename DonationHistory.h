#ifndef DONATIONHISTORY_H
#define DONATIONHISTORY_H
#include <string>
using namespace std;
class DonationHistory {
private:
    string records[100];
    int count;
public:
    DonationHistory();
    void addRecord(string record);
    void display();
};
#endif
