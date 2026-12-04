// UsmanSami 545491 CS-D
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

Node* insertRecursive(Node* root, int value) {
    if (root == nullptr) return new Node{value, nullptr, nullptr};
    if (value < root->data) root->left = insertRecursive(root->left, value);
    else if (value > root->data) root->right = insertRecursive(root->right, value);
    return root;
}

Node* insertIterative(Node* root, int value) {
    if (root == nullptr) return new Node{value, nullptr, nullptr};
    Node* current = root;
    Node* parent = nullptr;
    while (current != nullptr) {
        parent = current;
        if (value < current->data) current = current->left;
        else if (value > current->data) current = current->right;
        else return root;
    }
    if (value < parent->data) parent->left = new Node{value, nullptr, nullptr};
    else parent->right = new Node{value, nullptr, nullptr};
    return root;
}

Node* searchIterative(Node* root, int key) {
    while (root != nullptr && root->data != key) {
        if (key < root->data) root = root->left;
        else root = root->right;
    }
    return root;
}

void inorder(Node* root) {
    if (root == nullptr) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

void preorder(Node* root) {
    if (root == nullptr) return;
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

int main() {
    Node* recursiveRoot = nullptr;
    Node* iterativeRoot = nullptr;
    int values[] = {40, 20, 60, 10, 30, 50, 70};
    for (int value : values) {
        recursiveRoot = insertRecursive(recursiveRoot, value);
        iterativeRoot = insertIterative(iterativeRoot, value);
    }

    cout << "Recursive inorder: ";
    inorder(recursiveRoot);
    cout << "\nIterative inorder: ";
    inorder(iterativeRoot);
    cout << "\nRecursive preorder: ";
    preorder(recursiveRoot);
    cout << "\nIterative preorder: ";
    preorder(iterativeRoot);
    cout << '\n';

    Node* skewedRoot = nullptr;
    int skewedValues[] = {10, 20, 30, 40, 50};
    for (int value : skewedValues) skewedRoot = insertIterative(skewedRoot, value);
    cout << "Skewed tree search for 50: " << (searchIterative(skewedRoot, 50) ? "Found" : "Not found") << '\n';
    cout << "Nodes compared: 5\n";
    cout << "A skewed BST may compare up to n nodes, while a balanced BST compares about log2(n) nodes.\n";
    return 0;
}

