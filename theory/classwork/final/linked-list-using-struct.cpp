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
		void addNode(int val){
			Node* newnode = new Node;
			newnode->data=val;
			newnode->adrs=NULL;
			if(head==NULL){
				head = newnode;
				return;	
			}
			Node* temp = head;
			while(temp->adrs != NULL){
			temp=temp->adrs;	
			}
			temp->adrs = newnode;
		}
		void show(){
	    Node* temp = head;
	    while(temp != NULL){
	        cout << temp->data << "   ";
	        temp = temp->adrs;
	    	}
	    	cout<<endl;
		}
		
		void addStart(int val){
			Node* newnode = new Node;
			newnode->data=val;
			newnode->adrs=NULL;
			if(head==NULL){
				head = newnode;
				return;	
			}
			newnode->adrs = head;
			head = newnode;
		}
		void search(int srch){
			if(head==NULL){
				cout<<"List is empty.\n";
				return;	
			}
			Node* temp = head;
			while(temp != NULL){
				if(temp->data == srch){
					cout<<"Value find "<<temp->data<<endl;
					return;
				}	
				temp= temp->adrs;
			}
			cout<<"Value not found.\n";
		}
		void addPosition(int pos,int value){
			Node* newNode= new Node;
			newNode->adrs=NULL;
			newNode->data=value;
			if(head==NULL){
				head = newNode;
			}
			Node* temp=head;
			int count=1;
			while(temp->adrs!=NULL && count<pos-1){
				temp = temp->adrs;
				count++;
			}
			newNode->adrs = temp->adrs;
			temp->adrs=newNode;
			cout<<value<<" added to the "<<pos<<endl;
			
		}

		void deleteLast(){
			if(head==NULL){
				cout<<"List is empty.\n";
				return;
			}
			Node* temp=head;
			Node* last;
			while(temp->adrs!=NULL){
				last = temp;
				temp=temp->adrs;
			}
			delete temp;
			last->adrs=NULL;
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