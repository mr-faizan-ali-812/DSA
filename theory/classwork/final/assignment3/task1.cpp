#include <iostream>
using namespace std;

struct Node {
    int id;
    string name;
    Node* next;

    Node(int i, string n) {
        id = i;
        name = n;
        next = NULL;
    }
};

class LinkedList {
    Node* head;

public:
    LinkedList() {
        head = NULL;
    }

    void addNode_start(int id, string name) {
        Node* newNode = new Node(id, name);

        if (head == NULL) {
            head = newNode;
            display();
            return;
        }

        newNode->next = head;
        head = newNode;
        display();
    }

    void addNode_last(int id, string name) {
        Node* newNode = new Node(id, name);

        if (head == NULL) {
            head = newNode;
            display();
            return;
        }

        Node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
        display();
    }

    void addNode_position(int pos, int id, string name) {
        if (pos == 1) {
            addNode_start(id, name);
            return;
        }

        Node* temp = head;
        for (int i = 1; i < pos - 1 && temp != NULL; i++) {
            temp = temp->next;
        }

        if (temp == NULL) return;

        Node* newNode = new Node(id, name);
        newNode->next = temp->next;
        temp->next = newNode;
        display();
    }

    void delete_start() {
        if (head == NULL) {
            cout << "List is Empty\n";
            return;
        }

        Node* temp = head;
        head = head->next;
        delete temp;
        display();
    }

    void delete_last() {
        if (head == NULL) {
            cout << "List is Empty\n";
            return;
        }

        if (head->next == NULL) {
            delete head;
            head = NULL;
            display();
            return;
        }

        Node* temp = head;
        while (temp->next->next != NULL) {
            temp = temp->next;
        }

        delete temp->next;
        temp->next = NULL;
        display();
    }

    void deleteByName(string search_name) {
        if (head == NULL) {
            cout << "List is Empty\n";
            return;
        }

        if (head->name == search_name) {
            delete_start();
            return;
        }

        Node* previous = head;
        Node* current = head->next;

        while (current != NULL) {
            if (current->name == search_name) {
                previous->next = current->next;
                delete current;
                display();
                return;
            }
            previous = current;
            current = current->next;
        }

        cout << "Student not found\n";
    }

    void display() {
        if (head == NULL) {
            cout << "List is Empty\n";
            return;
        }

        Node* temp = head;
        cout << "List: ";
        while (temp != NULL) {
            cout << "[" << temp->id << ", " << temp->name << "] -> ";
            temp = temp->next;
        }
        cout << "NULL\n\n";
    }
};

int main() {
    LinkedList obj;

    obj.addNode_last(101, "Ali");
    obj.addNode_start(102, "Ahmed");
    obj.addNode_last(103, "Sara");
    obj.addNode_position(2, 104, "Ayesha");

    obj.delete_start();
    obj.delete_last();
    obj.deleteByName("Ali");

    return 0;
}
