// UsmanSami 545491 CS-D
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

Node* searchRecursive(Node* root, int key) {
    if (root == nullptr || root->data == key) return root;
    if (key < root->data) return searchRecursive(root->left, key);
    return searchRecursive(root->right, key);
}

Node* searchIterative(Node* root, int key) {
    while (root != nullptr && root->data != key) {
        if (key < root->data) root = root->left;
        else root = root->right;
    }
    return root;
}

int main() {
    Node* root = new Node{40, nullptr, nullptr};
    root->left = new Node{20, nullptr, nullptr};
    root->right = new Node{60, nullptr, nullptr};
    root->left->left = new Node{10, nullptr, nullptr};
    root->left->right = new Node{30, nullptr, nullptr};
    root->right->left = new Node{50, nullptr, nullptr};
    root->right->right = new Node{70, nullptr, nullptr};

    int keys[] = {40, 10, 70, 25};
    for (int key : keys) {
        cout << key << " recursive: " << (searchRecursive(root, key) ? "Found" : "Not found") << '\n';
        cout << key << " iterative: " << (searchIterative(root, key) ? "Found" : "Not found") << '\n';
    }
    cout << "Empty tree search: " << (searchIterative(nullptr, 40) ? "Found" : "Not found") << '\n';
    cout << "Nodes compared for 25: 40 20 30\n";
    return 0;
}

