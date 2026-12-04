// UsmanSami 545491 CS-D
#include <iostream>
#include <queue>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

void levelOrder(Node* root) {
    if (root == nullptr) return;
    queue<Node*> nodes;
    nodes.push(root);
    while (!nodes.empty()) {
        Node* current = nodes.front();
        nodes.pop();
        cout << current->data << " ";
        if (current->left != nullptr) nodes.push(current->left);
        if (current->right != nullptr) nodes.push(current->right);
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

    cout << "Level order: ";
    levelOrder(root);
    cout << "\nEmpty tree: ";
    levelOrder(nullptr);
    cout << "\nSingle-node tree: ";
    levelOrder(new Node{5, nullptr, nullptr});
    cout << '\n';
    return 0;
}

