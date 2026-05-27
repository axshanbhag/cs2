// specification file for the BinaryTree class
#ifndef BINARYTREE_H
#define BINARYTREE_H
#include <iostream>
using namespace std;
// template to allow different data values
template <class T>
class BinaryTree {
    private:
        // structure for the tree nodes
        struct TreeNode {
            T value;
            TreeNode* left;
            TreeNode* right;
            // constructor for a new node
            TreeNode(T val) {
                value = val;
                left = nullptr;
                right = nullptr;
            }
        };
        // pointer to the root node
        TreeNode* root;
        // insert node into the tree recursively
        void insert(TreeNode*& nodePtr, TreeNode* newNode) {
            if (nodePtr == nullptr) {
                // insert node
                nodePtr = newNode;
            } else if (newNode->value < nodePtr->value) {
                // search left branch
                insert(nodePtr->left, newNode);
            } else {
                // search right branch
                insert(nodePtr->right, newNode);
            }
        }
        // display values in subtree via inorder traversal
        void display(TreeNode* nodePtr) const {
            if (nodePtr) {
                display(nodePtr->left);
                cout << nodePtr->value << " ";
                display(nodePtr->right);
            }
        }
        // number of nodes in subtree
        int count(TreeNode* nodePtr) const {
            if (nodePtr == nullptr) {
                return 0; // Base case: an empty tree has 0 nodes
            } else {
                // Return 1 (the current node) + nodes in left subtree + nodes in right subtree
                return 1 + count(nodePtr->left) + count(nodePtr->right);
            }
        }
        // delete nodes using postorder traversal
        void destroySubTree(TreeNode* nodePtr) {
            if (nodePtr) {
                destroySubTree(nodePtr->left);
                destroySubTree(nodePtr->right);
                delete nodePtr;
            }
        }
    public:
        // constructor
        BinaryTree() {
            root = nullptr;
        }
        // destructor
        ~BinaryTree() {
            destroySubTree(root);
        }
        // create new node to hold values
        void insertNode(T item) {
            TreeNode* newNode = new TreeNode(item);
            insert(root, newNode);
        }
        // display trees values
        void display() const {
            display(root);
            cout << endl;
        }
        // return number of nodes
        int numNodes() const {
            return count(root);
        }
};
#endif
