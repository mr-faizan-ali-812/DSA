#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* adr;

    Node(int val) {
        data = val;
        adr = NULL;
    }
};

class Graph {
    int vertics;
    Node* arr[10];   

public:

    Graph(int val) {
        vertics = val;
        for (int i = 0; i < vertics; i++) {
            arr[i] = NULL;
        }
    }

    
    void addedge(int source, int destination) {
   
        Node* temp = new Node(destination);
        temp->adr = arr[source];
        arr[source] = temp;

       
        temp = new Node(source);
        temp->adr = arr[destination];
        arr[destination] = temp;
    }

   
    void show() {
        for (int x = 0; x < vertics; x++) {
            Node* temp = arr[x];
            cout << "Vertex " << x << ": ";
            while (temp != NULL) {
                cout << temp->data << " -> ";
                temp = temp->adr;
            }
            cout << "NULL" << endl;
        }
    }
};

int main() {
    Graph g1(4);

    g1.addedge(0, 1);
    g1.addedge(0, 2);
    g1.addedge(1, 2);
    g1.addedge(2, 3);

    g1.show();

    return 0;
}