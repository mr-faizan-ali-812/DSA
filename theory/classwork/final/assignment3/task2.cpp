#include <iostream>
using namespace std;

struct Node {
    int id;
    string name;
    Node* adrsN;
    Node* adrsP;

    Node(int i, string n) {
        id = i;
        name = n;
        adrsN = NULL;
        adrsP = NULL;
    }
};

class double_linkedList {
    Node* head;

public:
    double_linkedList() {
        head = NULL;
    }

    void addNode_start(int id, string name) {
        Node* newNode = new Node(id, name);

        if (head == NULL) {
            head = newNode;
            displayAscending();
            return;
        }

        newNode->adrsN = head;
        head->adrsP = newNode;
        head = newNode;
        displayAscending();
    }

    void addNode_last(int id, string name) {
        Node* newNode = new Node(id, name);

        if (head == NULL) {
            head = newNode;
            displayAscending();
            return;
        }

        Node* temp = head;
        while (temp->adrsN != NULL) {
            temp = temp->adrsN;
        }

        temp->adrsN = newNode;
        newNode->adrsP = temp;
        displayAscending();
    }

    void addNode_position(int pos, int id, string name) {
        if (pos == 1) {
            addNode_start(id, name);
            return;
        }

        Node* temp = head;
        for (int i = 1; i < pos - 1 && temp != NULL; i++) {
            temp = temp->adrsN;
        }

        if (temp == NULL) return;

        Node* newNode = new Node(id, name);
        newNode->adrsN = temp->adrsN;
        newNode->adrsP = temp;

        if (temp->adrsN != NULL)
            temp->adrsN->adrsP = newNode;

        temp->adrsN = newNode;
        displayAscending();
    }

    void delete_start() {
        if (head == NULL) {
            cout << "List is Empty\n";
            return;
        }

        Node* temp = head;
        head = head->adrsN;

        if (head != NULL)
            head->adrsP = NULL;

        delete temp;
        displayAscending();
    }

    void delete_last() {
        if (head == NULL) {
            cout << "List is Empty\n";
            return;
        }

        if (head->adrsN == NULL) {
            delete head;
            head = NULL;
            displayAscending();
            return;
        }

        Node* temp = head;
        while (temp->adrsN != NULL) {
            temp = temp->adrsN;
        }

        temp->adrsP->adrsN = NULL;
        delete temp;
        displayAscending();
    }

    void deleteByName(string search_name) {
        if (head == NULL) {
            cout << "List is Empty\n";
            return;
        }

        Node* temp = head;

        while (temp != NULL) {
            if (temp->name == search_name) {

                if (temp == head) {
                    delete_start();
                    return;
                }

                if (temp->adrsN != NULL)
                    temp->adrsN->adrsP = temp->adrsP;

                if (temp->adrsP != NULL)
                    temp->adrsP->adrsN = temp->adrsN;

                delete temp;
                displayAscending();
                return;
            }
            temp = temp->adrsN;
        }

        cout << "Student not found\n";
    }

    void displayAscending() {
        if (head == NULL) {
            cout << "List is Empty\n\n";
            return;
        }

        Node* temp = head;
        cout << "DLL (Ascending by ID): ";
        while (temp != NULL) {
            cout << "[" << temp->id << ", " << temp->name << "] <-> ";
            temp = temp->adrsN;
        }
        cout << "NULL\n\n";
    }
};

int main() {
    double_linkedList obj;

    obj.addNode_last(103, "Ali");
    obj.addNode_start(101, "Ahmed");
    obj.addNode_last(105, "Sara");
    obj.addNode_position(2, 102, "Ayesha");

    obj.delete_start();
    obj.delete_last();
    obj.deleteByName("Ali");

    return 0;
}
