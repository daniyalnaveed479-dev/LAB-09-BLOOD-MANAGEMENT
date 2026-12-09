#ifndef HASHNODE_H
#define HASHNODE_H
#include "Donor.h"
class HashNode {
public:
    Donor data;
    HashNode* next;
    HashNode(Donor value);
};
#endif
