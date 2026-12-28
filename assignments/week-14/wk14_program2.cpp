#include <iostream>
// used to define a stack
#include <stack>
#include <string>
// part of STL
#include <algorithm>
using namespace std;
// function to print document state
// pass in a character stack
void printDocument(stack<char> s) {
    // initialize empty string
    string doc = "";
    // pop everything from the stack into a string
    while (!s.empty()) {
        doc += s.top();
        s.pop();
    }
    // reverse string
    reverse(doc.begin(), doc.end());
    // print document in correct order
    cout << "Document: " << doc << endl;
}
int main() {
    // push every action onto this stack
    stack<char> undoStack;
    // stack for when the user undoes an action
    stack<char> redoStack;
    string command;
    cout << "Supported commands: 'type X' (where X is a character), 'undo', 'redo', 'quit'" << endl;
    // continue program until user quits
    while (true) {
        // prompt user to enter a command
        cout << "Command: ";
        cin >> command;
        // exit loop and end program
        if (command == "quit") {
            break;
        } 
        else if (command == "type") {
            char typedChar;
            cin >> typedChar;
            // push new char to undo stack
            undoStack.push(typedChar);
        } 
        else if (command == "undo") {
            // move top item from undoStack to redoStack
            redoStack.push(undoStack.top());
            undoStack.pop();
        } 
        else if (command == "redo") {
            // move top item from redoStack back to undoStack
            undoStack.push(redoStack.top());
            redoStack.pop();
        } 
        else {
            cout << "Unknown command." << endl;
        }
        // display current state of the document after each command
        if (command == "type" || command == "undo" || command == "redo") {
            printDocument(undoStack);
        }
    }
    return 0;
}
