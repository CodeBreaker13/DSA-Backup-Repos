#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    struct Node* left;
    struct Node* right;

    // Constructor declaration
    Node(int val);
};

// Constructor definition
Node::Node(int val) {
    data = val;
    left = right = nullptr; // Corrected 'null' to 'nullptr'
}

int main() {
    // Constructing the binary tree
    struct Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->right = new Node(5);

    // Example: Traversing the tree (Optional, for testing)
    cout << "Root: " << root->data << endl;
    cout << "Left Child of Root: " << root->left->data << endl;
    cout << "Right Child of Root: " << root->right->data << endl;
    cout << "Right Child of Left Node: " << root->left->right->data << endl;

    return 0;
}
