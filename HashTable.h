#ifndef HASHTABLE_H
#define HASHTABLE_H
#include "HashNode.h"
class HashTable {
private:
    static const int SIZE = 10;
    HashNode* table[SIZE];
    int hashFunction(int id);
public:
    HashTable();
    ~HashTable();
    bool insert(Donor donor);
    Donor* search(int id);
    bool remove(int id);
    void display();
};
#endif
