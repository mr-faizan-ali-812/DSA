#include<iostream>
using namespace std;

struct Customer {
    int id;
    int seat;
};

int frontL = -1, rearL = -1;
Customer queueL[10];   
int sizeL;

void enqueueCustomer(Customer c){
    if(rearL == sizeL - 1){
        cout << "Queue is full!\n";
    }
    else{
        if(frontL == -1){
            frontL = 0;
        }
        rearL++;
        queueL[rearL] = c;
        cout << "Customer " << c.id << " added successfully.\n";
    }
}

void dequeueCustomer(){
    if(frontL == -1 || frontL > rearL){
        cout << "Queue is empty.\n";
    }
    else{
        cout << "Customer " << queueL[frontL].id << " purchased ticket.\n";
        frontL++;
    }
}


void displayTicketQueue(){
    if(frontL == -1 || frontL > rearL){
        cout << "Queue is empty.\n";
        return;
    }
    cout << "\nCurrent Ticket Queue:\n";
    for(int i = frontL; i <= rearL; i++){
        cout << "ID: " << queueL[i].id 
             << "  Seat: " << queueL[i].seat << endl;
    }
}

int main(){
    cout << "Enter queue size: ";
    cin >> sizeL;

    enqueueCustomer({101, 12});
    enqueueCustomer({102, 15});
    enqueueCustomer({103, 18});

    displayTicketQueue();

    dequeueCustomer();
//    dequeueCustomer();

    displayTicketQueue();

    return 0;
}
