#ifndef REQUESTQUEUE_H
#define REQUESTQUEUE_H
#include "RequestNode.h"
class RequestQueue {
private:
    RequestNode* front;
    RequestNode* rear;
public:
    RequestQueue();
    ~RequestQueue();
    void addRequest(BloodRequest request);
    bool processRequest(BloodRequest& request);
    void displayRequests();
};
#endif
