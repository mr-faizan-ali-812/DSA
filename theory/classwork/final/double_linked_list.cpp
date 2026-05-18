#include<iostream>
using namespace std;

struct Node{
	int data;
	Node* adrsN;
	Node* adrsP;
	
	Node(int x){
		data = x;
		adrsN = NULL;
		adrsP = NULL;
	}		
};

class double_linkedList{
	Node* head;
		
	public:
	double_linkedList(){
		head = NULL;
	}

	void addNode_last(int value){		
		Node* newNode = new Node(value);
		if(head == NULL){
			head = newNode;
			return;
		}		
		Node*  temp = head;		
		while(temp->adrsN != NULL){
			temp = temp->adrsN;
		}
		temp->adrsN = newNode;
		newNode->adrsP = temp;		
	}
	void showAscending(){
    if(head == NULL){
        cout << "List is Empty";
        return;
    }

    Node* i;
    Node* j;
    int temp;

    for(i = head; i != NULL; i = i->adrsN){
        for(j = i->adrsN; j != NULL; j = j->adrsN){
            if(i->data > j->data){
                temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }

    listShowStart();
}

	
	void listShowStart(){
		if(head == NULL){
			cout<<"List is Empty";
			return;
		}	 
		Node* temp = head;
		while(temp != NULL){
			cout<<temp->data<<"   ";
			temp = temp->adrsN;			
		}
		cout<<"\n"<<endl;
	}	
	void listShowEnd(){
		if(head == NULL){
			cout<<"List is Empty";
			return;
		}	 
		Node* temp = head;
		while(temp->adrsN != NULL){
			temp = temp->adrsN;			
		}
		while(temp != NULL){
			cout<<temp->data<<"   ";
			temp = temp->adrsP;			
		}
		cout<<"\n"<<endl;
	}	
};

int main(){
	double_linkedList obj;	
	
	obj.addNode_last(64);
	obj.addNode_last(74);
	obj.listShowStart();
	obj.addNode_last(94);
	obj.addNode_last(12);
	obj.addNode_last(44);
	obj.addNode_last(102);
	obj.listShowStart();
	obj.showAscending();
		
	return 0;
}
