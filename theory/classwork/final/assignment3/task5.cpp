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

class SocialNetwork {
    int users;
    Node* arr[10];

public:
    SocialNetwork(int u) {
        users = u;
        for (int i = 0; i < users; i++) {
            arr[i] = NULL;
        }
    }

    void addConnection(int user1, int user2) {
        Node* temp = new Node(user2);
        temp->adr = arr[user1];
        arr[user1] = temp;

        temp = new Node(user1);
        temp->adr = arr[user2];
        arr[user2] = temp;
    }

    void displayNetwork() {
        cout << "Social Network (Adjacency List):\n";
        for (int i = 0; i < users; i++) {
            Node* temp = arr[i];
            cout << "User " << i << ": ";
            while (temp != NULL) {
                cout << temp->data << " -> ";
                temp = temp->adr;
            }
            cout << "NULL\n";
        }
    }
};

int main() {
    SocialNetwork sn(5);

    sn.addConnection(0, 1);
    sn.addConnection(0, 2);
    sn.addConnection(1, 3);
    sn.addConnection(2, 4);

    sn.displayNetwork();

    return 0;
}
