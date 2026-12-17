
#include<bits/stdc++.h>
using namespace std;
class node {
public:
    int data;
    node *left;
    node *right;
    node(int val) {
        data = val;
        left = NULL;
        right = NULL;
    }
};
node *insert(node *root, int key) {
    if(root == NULL) {
        node *newnode = new node(key);
        return newnode;
    }
    if(root->data > key) {
        root->left = insert(root->left, key);
    }
    else if(root->data < key) {
        root->right = insert(root->right, key);
    }
    return root;
}
void inorder(node *root) {
    if(root == NULL) {
        return;
    }
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}
void search(node *root, int key) {
    if(root == NULL) {
        cout << "Key not found" << endl;
        return;
    }
    if(root->data == key) {
        cout << "Key found" << endl;
        return;
    }
    if(root->data > key) {
        search(root->left, key);
    }
    else {
        search(root->right, key);
    }
}
node *minimum(node *root) {
    while(root->left != NULL) {
        root = root->left;
    }
    return root;
}
node *deleteNode(node *root, int key) {
    if(root == NULL) {
        return root;
    }
    if(root->data > key) {
        root->left = deleteNode(root->left, key);
    }
    else if(root->data < key) {
        root->right = deleteNode(root->right, key);
    }
    else {
        if(root->left == NULL) {
            node *temp = root->right;
            delete root;
            return temp;
        }
        else if(root->right == NULL) {
            node *temp = root->left;
            delete root;
            return temp;
        }
        node *temp = minimum(root->right);
        root->data = temp->data;
        root->right = deleteNode(root->right, temp->data);
    }
    return root;
}
node *create(int count){
    int val;
    node *root = NULL;
    for(int i = 0; i < count; i++) {
        cout << "Enter the key to insert: ";
        cin >> val;
        root = insert(root, val);
    }
    return root;
}
int main() {
    node *root = NULL;
    int key, choice;
    do {
        cout << "\n1. Insert" << endl;
        cout << "2. Search" << endl;
        cout << "3. Delete" << endl;
        cout << "4. Create" << endl;
        cout << "5. Display Inorder" << endl;
        cout << "6. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        switch(choice) {
            case 1:
                cout << "Enter the key to insert: ";
                cin >> key;
                root = insert(root, key);
                break;
            case 2:
                cout << "Enter the key to search: ";
                cin >> key;
                search(root, key);
                break;
            case 3:
                cout << "Enter the key to delete: ";
                cin >> key;
                root = deleteNode(root, key);
                break;
            case 4:
                int count;
                cout << "Enter the number of keys to insert: ";
                cin >> count;
                root = create(count);
                break;
            case 5:
                cout << "Inorder traversal: ";
                inorder(root);
                cout << endl;
                break;
            case 6:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice" << endl;
        }
    } while(choice != 6);
    return 0;
}

