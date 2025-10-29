#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};

class BST {
public:
    Node* root;

    BST() {
        root = nullptr;
    }

    //  Insert a node into bst
    Node* insert(Node* node, int val) {
        if (node == nullptr) return new Node(val);

        if (val < node->data)
            node->left = insert(node->left, val);
        else
            node->right = insert(node->right, val);

        return node;
    }

    // Search for a value
    bool search(Node* node, int val) {
        if (node == nullptr) return false;
        if (node->data == val) return true;

        if (val < node->data)
            return search(node->left, val);
        else
            return search(node->right, val);
    }

    //  In-order traversal 
    void inorder(Node* node) {
        if (node == nullptr) return;
        inorder(node->left);
        cout << node->data << " ";
        inorder(node->right);
    }
};

int main() {
    BST tree;
    int values[] = {50, 30, 70, 20, 40, 60, 80};

    for (int val : values)
        tree.root = tree.insert(tree.root, val);

    cout << "In-order Traversal: ";
    tree.inorder(tree.root);
    cout << endl;

    int key = 60;
    cout << "Search " << key << ": ";
    cout << (tree.search(tree.root, key) ? "Found ✅" : "Not Found ❌") << endl;

    return 0;
}
