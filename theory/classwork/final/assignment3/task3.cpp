#include <iostream>
using namespace std;

struct Node {
    int id;
    string name;
    Node* next;
    Node* prev;

    Node(int i, string n) {
        id = i;
        name = n;
        next = NULL;
        prev = NULL;
    }
};

class doubleCircularLinkedList {
    Node* head;

public:
    doubleCircularLinkedList() {
        head = NULL;
    }

    void addNode_start(int id, string name) {
        Node* newNode = new Node(id, name);

        if (head == NULL) {
            head = newNode;
            newNode->next = head;
            newNode->prev = head;
            displayDescending();
            return;
        }

        Node* last = head->prev;

        newNode->next = head;
        newNode->prev = last;
        last->next = newNode;
        head->prev = newNode;
        head = newNode;

        displayDescending();
    }

    void addNode_last(int id, string name) {
        Node* newNode = new Node(id, name);

        if (head == NULL) {
            head = newNode;
            newNode->next = head;
            newNode->prev = head;
            displayDescending();
            return;
        }

        Node* last = head->prev;

        last->next = newNode;
        newNode->prev = last;
        newNode->next = head;
        head->prev = newNode;

        displayDescending();
    }

    void addNode_position(int pos, int id, string name) {
        if (pos == 1) {
            addNode_start(id, name);
            return;
        }

        Node* temp = head;
        for (int i = 1; i < pos - 1 && temp->next != head; i++) {
            temp = temp->next;
        }

        Node* newNode = new Node(id, name);
        newNode->next = temp->next;
        newNode->prev = temp;
        temp->next->prev = newNode;
        temp->next = newNode;

        displayDescending();
    }

    void delete_start() {
        if (head == NULL) {
            cout << "List is Empty\n";
            return;
        }

        if (head->next == head) {
            delete head;
            head = NULL;
            displayDescending();
            return;
        }

        Node* last = head->prev;
        Node* temp = head;

        head = head->next;
        head->prev = last;
        last->next = head;

        delete temp;
        displayDescending();
    }

    void delete_last() {
        if (head == NULL) {
            cout << "List is Empty\n";
            return;
        }

        if (head->next == head) {
            delete head;
            head = NULL;
            displayDescending();
            return;
        }

        Node* last = head->prev;
        Node* secondLast = last->prev;

        secondLast->next = head;
        head->prev = secondLast;

        delete last;
        displayDescending();
    }

    void deleteByName(string search_name) {
        if (head == NULL) {
            cout << "List is Empty\n";
            return;
        }

        Node* temp = head;

        do {
            if (temp->name == search_name) {

                if (temp == head) {
                    delete_start();
                    return;
                }

                temp->prev->next = temp->next;
                temp->next->prev = temp->prev;

                delete temp;
                displayDescending();
                return;
            }
            temp = temp->next;
        } while (temp != head);

        cout << "Student not found\n";
    }

    void displayDescending() {
        if (head == NULL) {
            cout << "List is Empty\n\n";
            return;
        }

        Node* temp = head->prev;
        cout << "Double Circular List (Descending by ID): ";

        do {
            cout << "[" << temp->id << ", " << temp->name << "] <-> ";
            temp = temp->prev;
        } while (temp != head->prev);

        cout << "HEAD\n\n";
    }
};

int main() {
    doubleCircularLinkedList obj;

    obj.addNode_last(103, "Ali");
    obj.addNode_start(101, "Ahmed");
    obj.addNode_last(105, "Sara");
    obj.addNode_position(2, 102, "Ayesha");

    obj.delete_start();
    obj.delete_last();
    obj.deleteByName("Ali");

    return 0;
}
