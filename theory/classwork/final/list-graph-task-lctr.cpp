#include <iostream>
using namespace std;

struct Node {
    int link;
    Node* next;
    Node* previous;

    Node(int d) {
        link = d;
        next = NULL;
        previous = NULL;
    }
};

class base {
public:
    Node* arr[10];
    int vertices;

    base(int v) {
        vertices = v;
        for (int i = 0; i < vertices; i++) {
            arr[i] = new Node(i);
        }
    }
};

class list_graph : public base {
public:
    list_graph(int v) : base(v) {

        for (int i = 0; i < vertices; i++) {

            if (vertices == 1) {
                arr[i]->next = NULL;
            }
            else if (vertices == 2) {
                Node* newNode = new Node(i + 1);
                arr[i]->next = newNode;
            }
            else {
                Node* lastNode = new Node(vertices - 1);
                arr[i]->next = lastNode;

                if (i + 1 < vertices) {
                    Node* nextNode = new Node(i + 1);
                    lastNode->next = nextNode;
                }
            }
        }
    }

    void addBetween(int a, int b) {

        // safety check
        if (a < 0 || a >= vertices || arr[a]->next == NULL) {
            cout << "Invalid insertion.\n";
            return;
        }

        Node* temp = new Node(b);
        temp->next = arr[a]->next->next;
        arr[a]->next->next = temp;
    }

    void show() {
        for (int i = 0; i < vertices; i++) {
            cout << "arr[" << i << "]: ";

            if (vertices == 1) {
                cout << "no node after arr[" << i << "]";
            }
            else {
                Node* temp = arr[i]->next;
                while (temp != NULL) {
                    cout << "arr[" << temp->link << "] ";
                    temp = temp->next;
                }
            }
            cout << endl;
        }
    }
};

int main() {
    int v;
    cout << "Enter number of vertices (1-10): ";
    cin >> v;

    if (v < 1 || v > 10) {
        cout << "Invalid input\n";
        return 0;
    }

    list_graph obj(v);   // ✅ object created AFTER input

    obj.show();

    cout << "Enter the location of list-node: ";
    int loc;
    cin >> loc;

    if (loc >= 0 && loc < v) {
        cout << "Enter the node you want to add: ";
        int add;
        cin >> add;
        obj.addBetween(loc, add);
    }
    else {
        cout << "Node can't be added.\n";
    }

    obj.show();

    return 0;
}
