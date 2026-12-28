// specification file for LinkedList class
#ifndef WK13_LINKEDLIST1_H
#define WK13_LINKEDLIST1_H
class LinkedList {
    private:
        // structre for a node in the linked list
        struct ListNode {
            int value;
            ListNode* next;
            // constructor
            ListNode(int val) : value(val), next(nullptr) {}
        };
        // head pointer
        ListNode* head;
    public:
        // constructor
        LinkedList();
        // destructor
        ~LinkedList();
        // linked list operations
        void append(int);
        void insert(int, int);
        void deleteNode(int);
        void display() const;
    };
#endif
