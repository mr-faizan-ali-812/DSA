#include<iostream>
using namespace std;

struct Customer {
    int id;
    int seat;
};

int frontC = 0, rearC = -1, countC = 0;
Customer queueC[10];   // circular queue
int sizeC;

// Enqueue
void enqueueCustomerC(Customer c){
    if(countC == sizeC){
        cout << "Queue is full!\n";
        return;
    }

    rearC = (rearC + 1) % sizeC;
    queueC[rearC] = c;
    countC++;

    cout << "Customer " << c.id << " added successfully.\n";
}

// Dequeue
void dequeueCustomerC(){
    if(countC == 0){
        cout << "Queue is empty.\n";
        return;
    }

    cout << "Customer " << queueC[frontC].id << " purchased ticket.\n";

    frontC = (frontC + 1) % sizeC;
    countC--;
}

// Display
void displayTicketQueueC(){
    if(countC == 0){
        cout << "Queue is empty.\n";
        return;
    }

    cout << "\nCurrent Ticket Queue:\n";

    int i = frontC;
    for(int c = 0; c < countC; c++){
        cout << "ID: " << queueC[i].id 
             << "  Seat: " << queueC[i].seat << endl;

        i = (i + 1) % sizeC;
    }
}

int main(){
    cout << "Enter circular queue size: ";
    cin >> sizeC;

    enqueueCustomerC({1, 5});
    enqueueCustomerC({2, 7});
    enqueueCustomerC({3, 9});

    displayTicketQueueC();

    dequeueCustomerC();
    dequeueCustomerC();
    enqueueCustomerC({5, 1});

    displayTicketQueueC();

    return 0;
}
