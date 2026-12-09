#ifndef BLOODNODE_H
#define BLOODNODE_H
#include "BloodUnit.h"
class BloodNode {
public:
    BloodUnit data;
    BloodNode* next;
    BloodNode(BloodUnit value);
};
#endif
