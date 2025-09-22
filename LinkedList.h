#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include "Node.h"

class LinkedList {
    public:
        LinkedList();
        ~LinkedList();

        void insert(int value);
        void insert_at_tail(int value);
        bool search(int value);
        void print() const;
    private:

};

#endif // LINKEDLIST_H