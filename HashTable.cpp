#include "HashTable.h"
#include <iostream>
using namespace std;
HashTable::HashTable() { for (int i = 0; i < SIZE; i++) table[i] = 0; }
HashTable::~HashTable() { for (int i = 0; i < SIZE; i++) { while (table[i] != 0) { HashNode* temp = table[i]; table[i] = table[i]->next; delete temp; } } }
int HashTable::hashFunction(int id) { return id % SIZE; }
bool HashTable::insert(Donor donor) { int index = hashFunction(donor.getId()); HashNode* current = table[index]; while (current != 0) { if (current->data.getId() == donor.getId()) return false; current = current->next; } HashNode* node = new HashNode(donor); node->next = table[index]; table[index] = node; return true; }
Donor* HashTable::search(int id) { int index = hashFunction(id); HashNode* current = table[index]; while (current != 0) { if (current->data.getId() == id) return &current->data; current = current->next; } return 0; }
bool HashTable::remove(int id) { int index = hashFunction(id); HashNode* current = table[index]; HashNode* previous = 0; while (current != 0) { if (current->data.getId() == id) { if (previous == 0) table[index] = current->next; else previous->next = current->next; delete current; return true; } previous = current; current = current->next; } return false; }
void HashTable::display() { for (int i = 0; i < SIZE; i++) { cout << i << " -> "; HashNode* current = table[i]; while (current != 0) { cout << current->data.getId() << " "; current = current->next; } cout << endl; } }
