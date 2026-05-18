#include<iostream>
using namespace std;
struct Node{
	int data;
	Node* left;
	Node* right;
	Node(int a){
		data=a;
		left=NULL;
		right=NULL;
	}
};
class BST{
	private:
		Node* head;
	public:
		BST(){
			head = NULL;
		}
		void addNode(int n){
			Node* newNode = new Node(n);
			if(head==NULL){
				head = newNode;
				return;
			}
			Node* temp = head;
			Node* parent = NULL;
			while(temp!=NULL){
				parent = temp;
				if(temp->data==n){
					cout<<"same value cant be added.\n";
					return;
				}
				if(temp->data > n){
					temp = temp->left;
				}
				else{
					temp = temp->right;
				}
			}
			if(parent->data > n){
				parent->left = newNode;
			}
			else{
				parent->right = newNode;
			}
		}
		void inOrder(Node* head){
			if(head == NULL){
				return;
			}
			inOrder(head->left);
			cout<<head->data<<" ";
			inOrder(head->right);
			
		}
		void preOrder(Node* head){
			if(head == NULL){
				return;
			}
			cout<<head->data<<" ";
			preOrder(head->left);
			preOrder(head->right);
			
		}
		void postOrder(Node* head){
			if(head == NULL){
				return;
			}
			postOrder(head->left);
			postOrder(head->right);
			cout<<head->data<<" ";	
		}
		Node* getter(){
			return head;
		}
		Node* deleteNode(int v,Node* head){
			if(!head){
				return NULL;
			}
			else if(v < head->data){
				head->left = deleteNode(v,head->left);
			}
			else if(v > head->data){
				head->right = deleteNode(v,head->right);
			}
			else{
				if(!head->left && ! head->right){
					delete head;
					return NULL;
				}
				else if(!head->left){
					return head->right;
				}
				else if(!head->left){
					return head->left;
				}
				else{
					Node* temp = head->right;
					while(temp->left){
						temp = temp->left;
					}
					head->data = temp->data;
					head->right = deleteNode(head->right, temp->data);
				}
			}
			return head;
		}
};