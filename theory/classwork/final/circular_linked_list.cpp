#include<iostream>
using namespace std;

struct Node{
    int data;
    Node* adrs;
};

class linkedlist{
    Node* head;

public:
    linkedlist(){
        head = NULL;
    }

    // Add node at end
    void addNode(int val){
        Node* newnode = new Node;
        newnode->data = val;

        if(head == NULL){
            head = newnode;
            newnode->adrs = head;   // circular link
            return;
        }

        Node* temp = head;
        while(temp->adrs != head){
            temp = temp->adrs;
        }
        temp->adrs = newnode;
        newnode->adrs = head;
    }

    // Display circular list
    void show(){
        if(head == NULL){
            cout<<"List is empty.\n";
            return;
        }

        Node* temp = head;
        do{
            cout << temp->data << "   ";
            temp = temp->adrs;
        }while(temp != head);

        cout << endl;
    }

    // Add node at start
    void addStart(int val){
        Node* newnode = new Node;
        newnode->data = val;

        if(head == NULL){
            head = newnode;
            newnode->adrs = head;
            return;
        }

        Node* temp = head;
        while(temp->adrs != head){
            temp = temp->adrs;
        }

        newnode->adrs = head;
        temp->adrs = newnode;
        head = newnode;
    }

    // Search element
    void search(int srch){
        if(head == NULL){
            cout<<"List is empty.\n";
            return;
        }

        Node* temp = head;
        do{
            if(temp->data == srch){
                cout<<"Value found: "<<temp->data<<endl;
                return;
            }
            temp = temp->adrs;
        }while(temp != head);

        cout<<"Value not found.\n";
    }

    // Add node at specific position
    void addPosition(int pos, int value){
        if(pos <= 0){
            cout<<"Invalid position.\n";
            return;
        }

        if(pos == 1){
            addStart(value);
            return;
        }

        Node* newNode = new Node;
        newNode->data = value;

        Node* temp = head;
        int count = 1;

        while(count < pos-1 && temp->adrs != head){
            temp = temp->adrs;
            count++;
        }

        newNode->adrs = temp->adrs;
        temp->adrs = newNode;

        cout<<value<<" added at position "<<pos<<endl;
    }

    // Delete last node
    void deleteLast(){
        if(head == NULL){
            cout<<"List is empty.\n";
            return;
        }

        if(head->adrs == head){
            delete head;
            head = NULL;
            return;
        }

        Node* temp = head;
        Node* last;

        while(temp->adrs != head){
            last = temp;
            temp = temp->adrs;
        }

        last->adrs = head;
        delete temp;
    }
};

int main(){
    linkedlist obj;

    obj.addNode(55);
    obj.addNode(45);
    obj.addNode(35);
    obj.show();

    obj.addStart(104);
    obj.addPosition(3,12);
    obj.addNode(65);
    obj.addNode(75);
    obj.show();

    obj.search(35);
    obj.deleteLast();
    obj.show();

    return 0;
}
