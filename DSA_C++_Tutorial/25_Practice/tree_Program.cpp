
#include <iostream>
using namespace std;

// Q-1  Write a program to Calculate Size of a tree | Recursion
// struct Node {
//     int data;
//     Node* left;
//     Node* right;

    
//     Node(int value) {
//         data = value;
//         left = right = nullptr;
//     }
// };


// int getSize(Node* root) {
//     if (root == nullptr) {
//         return 0;
//     }
//     return 1 + getSize(root->left) + getSize(root->right);
// }

// int main() {

//     Node* root = new Node(1);
//     root->left = new Node(2);
//     root->right = new Node(3);
//     root->left->left = new Node(4);
//     root->left->right = new Node(5);
//     root->right->left = new Node(6);
//     root->right->right = new Node(7);

//     cout << "Size of the tree: " << getSize(root) << endl;

//     return 0;
// }


// Q-2 Minimum in a Binary Search Tree


struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int value) {
        data = value;
        left = right = nullptr;
    }
};

Node* insert(Node* root, int value) {
    if (root == nullptr) {
        return new Node(value);
    }
    if (value < root->data) {
        root->left = insert(root->left, value);
    } else {
        root->right = insert(root->right, value);
    }
    return root;
}

Node* findMin(Node* root) {
    if (root == nullptr) {
        return nullptr;
    }
    if (root->left == nullptr) {
        return root;  
    }
    return findMin(root->left);
}

int main() {
    Node* root = nullptr;
    root = insert(root, 20);
    root = insert(root, 10);
    root = insert(root, 30);
    root = insert(root, 5);
    root = insert(root, 15);
    root = insert(root, 25);
    root = insert(root, 35);

    Node* minNode = findMin(root);
    if (minNode) {
        cout << "Minimum value in BST: " << minNode->data << endl;
    } else {
        cout << "The tree is empty." << endl;
    }

    return 0;
}
