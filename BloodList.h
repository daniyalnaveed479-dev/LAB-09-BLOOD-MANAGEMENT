#ifndef BLOODLIST_H
#define BLOODLIST_H
#include "BloodNode.h"
class BloodList {
private:
    BloodNode* head;
public:
    BloodList();
    ~BloodList();
    void addStock(string group, int amount);
    bool issueBlood(string group, int amount);
    void displayStock();
};
#endif
