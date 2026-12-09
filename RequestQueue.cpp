#include "RequestQueue.h"
#include <iostream>
using namespace std;
RequestQueue::RequestQueue() { front = 0; rear = 0; }
RequestQueue::~RequestQueue() { BloodRequest request; while (processRequest(request)) {} }
void RequestQueue::addRequest(BloodRequest request) { RequestNode* node = new RequestNode(request); if (rear == 0) front = rear = node; else { rear->next = node; rear = node; } }
bool RequestQueue::processRequest(BloodRequest& request) { if (front == 0) return false; RequestNode* temp = front; request = temp->data; front = front->next; if (front == 0) rear = 0; delete temp; return true; }
void RequestQueue::displayRequests() { if (front == 0) cout << "No pending requests.\n"; RequestNode* current = front; while (current != 0) { current->data.display(); current = current->next; } }
