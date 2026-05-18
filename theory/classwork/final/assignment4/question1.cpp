#include<iostream>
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
        Node* newNode = new Node(a);

        if (head == NULL) {
            head = newNode;
            return;
        }

        Node* temp = head;
        Node* parent = NULL;

        while (temp != NULL) {
            parent = temp;

            if (temp->data == a) {
                cout << "Same Value is not allowed.\n";
                return;
            }
            else if (temp->data > a) {
                temp = temp->left;
            }
            else {
                temp = temp->right;
            }
        }

        if (parent->data > a)
            parent->left = newNode;
        else
            parent->right = newNode;
    }

    void inOrder(Node* head) {
        if (head == NULL)
            return;

        inOrder(head->left);
        cout << head->data << " ";
        inOrder(head->right);
    }

    void preOrder(Node* head) {
        if (head == NULL)
            return;

        cout << head->data << " ";
        preOrder(head->left);
        preOrder(head->right);
    }

    void postOrder(Node* head) {
        if (head == NULL)
            return;

        postOrder(head->left);
        postOrder(head->right);
        cout << head->data << " ";
    }

    Node* getter() {
        return head;
    }
};

int main() {
    BST obj;
    Node* h;

    int arr[] = {50, 30, 70, 20, 40, 60, 80};

    for (int i = 0; i < 7; i++) {
        obj.addNode(arr[i]);
    }

    h = obj.getter();

    cout << "In-Order Traversal: ";
    obj.inOrder(h);
    cout << endl;

    cout << "Pre-Order Traversal: ";
    obj.preOrder(h);
    cout << endl;

    cout << "Post-Order Traversal: ";
    obj.postOrder(h);
    cout << endl;

    return 0;
}
