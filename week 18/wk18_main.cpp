#include <iostream>
#include <string>
#include "wk18_BinaryTree.h"
using namespace std;
int main() {
    cout << "Binary Tree Template Demonstration" << endl;
    cout << "----------------------------------" << endl;
    // integer tree
    BinaryTree<int> intTree;
    int nodecount;
    // prompt the user to enter in the number of int nodes
    cout << "How many integers would you like to insert into the integer tree? ";
    cin >> nodecount;
    // loop to collect and insert integers
    for (int i = 1; i <= nodecount; i++) {
        int tempint;
        cout << "Enter integer #" << i << ": ";
        cin >> tempint;
        intTree.insertNode(tempint);
    }
    // display integer tree
    cout << "Integer tree in sorted order:" << endl;
    intTree.display();
    cout << "Total number of integer nodes: " << intTree.numNodes() << endl;
    cout << endl;
    // string tree
    BinaryTree<string> stringTree;
    int stringcount;
    // prompt the user to enter in the number of str nodes
    cout << "How many strings would you like to insert into the string tree? ";
    cin >> stringcount;
    cin.ignore();
    // loop to collect and insert strings
    for (int i = 1; i <= stringcount; i++) {
        string tempstr;
        cout << "Enter string #" << i << ": ";
        getline(cin, tempstr);
        stringTree.insertNode(tempstr);
    }
    // display string tree results
    cout << "String tree in sorted order:" << endl;
    stringTree.display();
    cout << "Total number of string nodes: " << stringTree.numNodes() << endl;
    return 0;
}
