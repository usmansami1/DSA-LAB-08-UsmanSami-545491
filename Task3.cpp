// UsmanSami 545491 CS-D
#include <iostream>
#include <stack>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

void preorderIterative(Node* root) {
    if (root == nullptr) return;
    stack<Node*> nodes;
    nodes.push(root);
    while (!nodes.empty()) {
        Node* current = nodes.top();
        nodes.pop();
        cout << current->data << " ";
        if (current->right != nullptr) nodes.push(current->right);
        if (current->left != nullptr) nodes.push(current->left);
    }
}

void inorderIterative(Node* root) {
    stack<Node*> nodes;
    Node* current = root;
    while (current != nullptr || !nodes.empty()) {
        while (current != nullptr) {
            nodes.push(current);
            current = current->left;
        }
        current = nodes.top();
        nodes.pop();
        cout << current->data << " ";
        current = current->right;
    }
}

int main() {
    Node* root = new Node{40, nullptr, nullptr};
    root->left = new Node{20, nullptr, nullptr};
    root->right = new Node{60, nullptr, nullptr};
    root->left->left = new Node{10, nullptr, nullptr};
    root->left->right = new Node{30, nullptr, nullptr};
    root->right->left = new Node{50, nullptr, nullptr};
    root->right->right = new Node{70, nullptr, nullptr};

    cout << "Preorder: ";
    preorderIterative(root);
    cout << "\nInorder: ";
    inorderIterative(root);
    cout << "\nNull tree preorder: ";
    preorderIterative(nullptr);
    cout << "\nNull tree inorder: ";
    inorderIterative(nullptr);
    cout << '\n';
    return 0;
}

