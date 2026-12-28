#include <iostream>
// include specification file
#include "wk13_LinkedList2.h"
using namespace std;
// helper function to display the choices each time
void displayMenu() {
    cout << "----------------------------------------" << endl;
    cout << "1. Append a value" << endl;
    cout << "2. Insert a value at a position" << endl;
    cout << "3. Delete a value at a position" << endl;
    cout << "4. Display the list" << endl;
    cout << "5. Reverse the list" << endl;
    cout << "6. Search for a value" << endl;
    cout << "7. Exit" << endl;
    cout << "----------------------------------------" << endl;
    cout << "Enter your choice: ";
}
int main() {
    LinkedList list;
    int choice = 0;
    int val, pos, result;

    cout << "========================================\n";
    cout << "   CUSTOM LINKED LIST MANAGER (Program 2)\n";
    cout << "========================================\n";

    while (choice != 7) {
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
            // if the user chooses five, reverse the entire linked list using the reverse method
            case 5:
                list.reverse();
                break;
            // if the user chooses six, ask them to enter what value they want using the search method
            case 6:
                cout << "Enter value to search for: ";
                cin >> val;
                result = list.search(val);
                if (result != -1) {
                    cout << "Value found at position: " << result << endl;
                } else {
                    cout << "Value not found. Returned: -1" << endl;
                }
                break;
            // if the user chooses seven, the destructor will automatically be called and program will end
            case 7:
                cout << "Exiting program..." << endl;
                break;
            // if the user doesn't choose 1-7
            default:
                cout << "Invalid choice. Try again." << endl;
        }
    }

    return 0;
}
