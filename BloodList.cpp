#include "BloodList.h"
#include <iostream>
using namespace std;
BloodList::BloodList() { head = 0; }
BloodList::~BloodList() { while (head != 0) { BloodNode* temp = head; head = head->next; delete temp; } }
void BloodList::addStock(string group, int amount) {
    BloodNode* current = head;
    while (current != 0) { if (current->data.getBloodGroup() == group) { current->data.addQuantity(amount); return; } current = current->next; }
    BloodNode* node = new BloodNode(BloodUnit(group, amount)); node->next = head; head = node;
}
bool BloodList::issueBlood(string group, int amount) {
    BloodNode* current = head;
    while (current != 0) { if (current->data.getBloodGroup() == group) return current->data.removeQuantity(amount); current = current->next; }
    return false;
}
void BloodList::displayStock() { if (head == 0) cout << "No blood stock available.\n"; BloodNode* current = head; while (current != 0) { current->data.display(); current = current->next; } }
