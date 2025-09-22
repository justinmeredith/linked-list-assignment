#include<iostream>
#include "LinkedList.h"
using namespace std;

// Constructor
LinkedList::LinkedList() {
    head = nullptr;
}

// Destructor
LinkedList::~LinkedList() {
    Node* current_node = head;
    // Continues until there are no more nodes in the list
    while (current_node) {
        // Stores the node after the current_node
        Node* next_node = current_node->get_next_node();
        // Deletes the current_node
        delete current_node;
        // current_node now points to the new head of the list
        current_node = next_node;
    }
}

// Inserts a new value at the beginning of the list
void LinkedList::insert_at_head(int value) {
    Node* new_node = new Node(value);
    new_node->set_next_node(head);
    head = new_node;
}

// Searches for a requested value in the list and returns true if found and false otherwise
bool LinkedList::search(int value) const {
    Node* current_node = head;
    while (current_node != nullptr) {
        Node* next_node = current_node->get_next_node();
        if (current_node->get_data_stored() == value) {
            return true;
        }
        current_node = next_node;
    }
    return false;
}

// Prints the contents of the list starting at the head
void LinkedList::print() const {
    Node* current_node = head;
    cout << "Your list's contents: ";
    while (current_node != nullptr) {
        Node* next_node = current_node->get_next_node();
        cout << current_node->get_data_stored() << " ";
        current_node = next_node;
    }
    cout << endl << endl;
}