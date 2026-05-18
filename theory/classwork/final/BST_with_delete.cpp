#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int x) {
        data = x;
        left = NULL;
        right = NULL;
    }
};


class BST {
private:
    Node* head;

public:
    BST() {
        head = NULL;
    }

    void addNode(int a) {
        if (head == NULL) {
            head = new Node(a);
            return;
        }

        Node* temp = head;
        Node* parent = NULL;

        while (temp != NULL) {
            parent = temp;
            if (temp->data == a) {
                cout << "Same value is not allowed.\n";
                return;
            }
            if (a < temp->data)
                temp = temp->left;
            else
                temp = temp->right;
        }

        if (a < parent->data)
            parent->left = new Node(a);
        else
            parent->right = new Node(a);
    }

    Node* getter() {
        return head;
    }

    void inOrder(Node* root) {
        if (!root) return;
        inOrder(root->left);
        cout << root->data << " ";
        inOrder(root->right);
    }

    void preOrder(Node* root) {
        if (!root) return;
        cout << root->data << " ";
        preOrder(root->left);
        preOrder(root->right);
    }

    void postOrder(Node* root) {
        if (!root) return;
        postOrder(root->left);
        postOrder(root->right);
        cout << root->data << " ";
    }

    Node* findMin(Node* root) {
        while (root && root->left != NULL)
            root = root->left;
        return root;
    }

    Node* deleteNode(Node* root, int key) {
        if (root == NULL)
            return NULL;

        if (key < root->data)
            root->left = deleteNode(root->left, key);
        else if (key > root->data)
            root->right = deleteNode(root->right, key);
        else {
            // Case 1: No child
            if (root->left == NULL && root->right == NULL) {
                delete root;
                return NULL;
            }
            // Case 2: One child
            else if (root->left == NULL) {
                Node* temp = root->right;
                delete root;
                return temp;
            }
            else if (root->right == NULL) {
                Node* temp = root->left;
                delete root;
                return temp;
            }
            // Case 3: Two children
            Node* temp = findMin(root->right);
            root->data = temp->data;
            root->right = deleteNode(root->right, temp->data);
        }
        return root;
    }

    void deleteValue(int key) {
        head = deleteNode(head, key);
        cout << "Value " << key << " deleted successfully.\n";
    }

    void search(int s, Node* root) {
        if (root == NULL) {
            cout << "Value not found.\n";
            return;
        }
        if (root->data == s) {
            cout << "The value " << s << " has been found.\n";
            return;
        }
        if (s < root->data)
            search(s, root->left);
        else
            search(s, root->right);
    }
};

int main() {
    BST obj;
    int arr[] = {5,7,3,9,6,0,1,4,2,8};

    for (int i = 0; i < 10; i++)
        obj.addNode(arr[i]);

    Node* h = obj.getter();

    obj.inOrder(h);
    cout << endl;

    obj.preOrder(h);
    cout << endl;

    obj.postOrder(h);
    cout << endl;

    obj.search(4, h);

    obj.deleteValue(4);

    obj.inOrder(obj.getter());

    return 0;
}
