#include <iostream>
#include "wk13_LinkedList2.h"
using namespace std;
// constructor initializes an empty list
LinkedList::LinkedList() {
    head = nullptr;
}
// destructor traverses the list
LinkedList::~LinkedList() {
    cout << "Destroying linked list..." << endl;
    ListNode* curr = head;
    while (curr != nullptr) {
        // save the next node
        ListNode* nextNode = curr->next;
        // delete current node
        delete curr;
        // move to the next node
        curr = nextNode;
    }
    cout << "All nodes deleted." << endl;
}
// append a new node to the end of the list
void LinkedList::append(int val) {
    ListNode* newNode = new ListNode(val);
    // if the list is empty, make the new node the head
    if (head == nullptr) {
        head = newNode;
    } else {
        // traverse to the end of the list
        ListNode* curr = head;
        while (curr->next != nullptr) {
            curr = curr->next;
        }
        // append the new node at the end
        curr->next = newNode;
    }
    cout << "Value appended." << endl;
}
// insert a new node at a specific index
void LinkedList::insert(int pos, int val) {
    if (pos < 1) {
        cout << "Position must be 1 or greater." << endl;
        return;
    }
    ListNode* newNode = new ListNode(val);
    // insert at position 1 (replaces head)
    if (pos == 1) {
        newNode->next = head;
        head = newNode;
        cout << "Value inserted." << endl;
        return;
    }
    // traverse to find the insertion index
    ListNode* curr = head;
    ListNode* prev = nullptr;
    int currentPos = 1;
    while (curr != nullptr && currentPos < pos) {
        prev = curr;
        curr = curr->next;
        currentPos++;
    }
    // insert node in position once reached
    if (currentPos == pos) {
        prev->next = newNode;
        newNode->next = curr;
        cout << "Value inserted." << endl;
    } else {
        // if position > list size
        cout << "Position out of range." << endl;
        delete newNode;
    }
}
// deletes a node at a specific index
void LinkedList::deleteNode(int pos) {
    if (pos < 1 || head == nullptr) {
        cout << "Position out of range." << endl;
        return;
    }
    // delete the first node (head, position 1)
    if (pos == 1) {
        ListNode* temp = head;
        head = head->next;
        delete temp;
        cout << "Node deleted." << endl;
        return;
    }
    ListNode* curr = head;
    ListNode* prev = nullptr;
    int currentPos = 1;
    // traverse to find the node to delete
    while (curr != nullptr && currentPos < pos) {
        prev = curr;
        curr = curr->next;
        currentPos++;
    }
    // delete node at found position
    if (curr != nullptr) {
        // bypass the node
        prev->next = curr->next;
        delete curr;
        cout << "Node deleted." << endl;
    } else {
        cout << "Position out of range. Nothing deleted." << endl;
    }
}
// display contents of linked list
void LinkedList::display() const {
    if (head == nullptr) {
        cout << "Current list is empty." << endl;
        return;
    }
    cout << "Current list: ";
    ListNode* curr = head;
    while (curr != nullptr) {
        cout << curr->value;
        // continue printing the list until we reach the final pointer that points to null
        if (curr->next != nullptr) {
            cout << " -> ";
        }
        curr = curr->next;
    }
    cout << endl;
}
// reverses the linked list in place
void LinkedList::reverse() {
    cout << "Reversing the list..." << endl;
    // create pointers for the previous, current, and next node
    ListNode* prev = nullptr;
    ListNode* curr = head;
    ListNode* nextNode = nullptr;
    // traverse list and flip the 'next' pointers backwards
    while (curr != nullptr) {
        // store the next node
        nextNode = curr->next;
        // reverse current node's pointer
        curr->next = prev;
        // move pointers one position ahead
        prev = curr;
        curr = nextNode;
    }
    // updatae head to the last node
    head = prev;
    cout << "List reversed successfully." << endl;
}
// searches for a value and returns its position (-1 if not found)
int LinkedList::search(int val) const {
    ListNode* curr = head;
    int currentPos = 1;
    // traverse and check each node's value
    while (curr != nullptr) {
        if (curr->value == val) {
            return currentPos;
        }
        curr = curr->next;
        currentPos++;
    }
    // if value not found
    return -1;
}
