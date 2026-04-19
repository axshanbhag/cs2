#include <iostream>
// include specification file
#include "wk13_LinkedList1.h"
using namespace std;
// helper function to display the choices each time
void displayMenu() {
    cout << "----------------------------------------" << endl;
    cout << "1. Append a value" << endl;
    cout << "2. Insert a value at a position" << endl;
    cout << "3. Delete a value at a position" << endl;
    cout << "4. Display the list" << endl;
    cout << "5. Exit" << endl;
    cout << "----------------------------------------" << endl;
    cout << "Enter your choice: ";
}
int main() {
    // create a LinkedList object
    LinkedList list;
    int choice = 0;
    int val, pos;
    cout << "========================================" << endl;
    cout << "       CUSTOM LINKED LIST MANAGER (Program 1)" << endl;
    cout << "========================================" << endl;
    // continue playing until the user wants to exist
    while (choice != 5) {
        displayMenu();
        cin >> choice;
        switch (choice) {
            // if the user chooses one, append value to the end of the list by calling the append method
            case 1:
                cout << "Enter value to append: ";
                cin >> val;
                list.append(val);
                break;
            // if the user chooses two, insert the value at the specified position by calling the insert method
            case 2:
                cout << "Enter value to insert: ";
                cin >> val;
                cout << "Enter position to insert at: ";
                cin >> pos;
                list.insert(pos, val);
                break;
            // if the user chooses three, delete the node at the specified position by calling the delete method
            case 3:
                cout << "Enter position to delete: ";
                cin >> pos;
                list.deleteNode(pos);
                break;
            // if the user chooses four, print the entire linked list using the display method
            case 4:
                list.display();
                break;
            // if the user chooses five, the destructor will automatically be called and program will end
            case 5:
                cout << "Exiting program..." << endl;
                break;
            // if the user doesn't choose 1-5
            default:
                cout << "Invalid choice. Try again." << endl;
        }
    }
    return 0;
}
