#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include "Node.h"

class LinkedList {
    public:
        // Constructor and destructor declarations
        LinkedList();
        ~LinkedList();

        // Inserts a new value at the beginning of the list
        void insert_at_head(int value);
        // Inserts a new value at the end of the list
        void insert_at_tail(int value);
        // Returns true if a specified value exists in the list
        bool search(int value) const;
        // Prints all of the elements in the list
        void print() const;
    private:
        // Points to the first node in the list
        Node* head; 
};

#endif // LINKEDLIST_H