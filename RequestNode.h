#ifndef REQUESTNODE_H
#define REQUESTNODE_H
#include "BloodRequest.h"
class RequestNode {
public:
    BloodRequest data;
    RequestNode* next;
    RequestNode(BloodRequest value);
};
#endif
