#include<iostream>
using namespace std;
struct Node{
	int data;
	Node* left;
	Node* right;
	Node(int value){
		data = value;
		left = NULL;
		right = NULL;
	}
};
class BST{
	private:
		Node* head;
	public:
		BST(){
			head = NULL;
		}
		void addNode(int val){
			Node* newNode = new Node(val);
			if(head == NULL){
				head = newNode;
				return;
			}
			Node* temp = head;
			Node* parent = NULL;
			while(temp!=NULL){
				parent = temp;
				if(temp->data == val){
					cout<<"Same value can't be repeated.\n";
					return;
				}
				else if(val > temp->data){
					temp = temp->right;
				}
				else{
					temp = temp->left;
				}
			}
			if(val > parent->data){
				parent->right = newNode;
			}
			else{
				parent->left = newNode;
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
		Node* getter(){
			return head;
		}
		void search(Node* head,int key){
			if(head == NULL){
				return;
			}
			Node* temp = head;
			while(temp!=NULL){
				if(temp->data == key){
					cout<<"Value "<<key<<" has been found.\n";
					return;
				}
				else if(key > temp->data){
					temp = temp->right;
				}
				else{
					temp = temp->left;
				}
			}
			cout<<key<<" value does not found.\n";
		}
		void delete_node(int key){
			head = deleteNode(head,key);
		}
		Node* deleteNode(Node* head,int key){
			if(!head){
				return NULL;
			}
			else if(key < head->data){
				head->left = deleteNode(head->left,key);
			}
			else if(key > head->data){
				head->right = deleteNode(head->right,key);
			}
			else{
				if(!head->left && !head->right){
					delete head;
					return NULL;
				}
				else if(!head->left){
					return head->right;
				}
				else if(!head->right){
					return head->left;
				}
				else{
					Node* temp = head->right;
					while(temp->left){
						temp = temp->left;
					}
					head->data = temp->data;
					head->right = deleteNode(head->right,temp->data);
				}
			}
			return head;
		}
};
int main(){
	BST obj;
	obj.addNode(92);
	obj.addNode(48);
	obj.addNode(120);
	obj.addNode(35);
	obj.addNode(60);
	obj.addNode(110);
	obj.addNode(130);
	obj.addNode(55);
	obj.addNode(70);
	obj.addNode(115);
	obj.inOrder(obj.getter());
	cout<<endl;
	obj.delete_node(130);
	obj.inOrder(obj.getter());
	cout<<endl;
	obj.delete_node(60);
	obj.inOrder(obj.getter());
	cout<<endl;
	obj.search(obj.getter(),92);
	obj.addNode(92);
}