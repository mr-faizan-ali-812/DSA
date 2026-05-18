#include<iostream>
using namespace std;
struct Node{
	int data;
	Node* left;
	Node* right;
	
	Node(int x){
		data = x;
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
		void addNode(int a){
			Node* newNode = new Node(a);
			if(head==NULL){
				head = newNode;
				return;
			}
			Node* temp = head;
			Node* parent = NULL;
			while(temp!=NULL){
				parent = temp;
				if(temp->data==a){
					cout<<"Same Value is not allow.\n";
					return;
				}
				if(temp->data > a){
					temp = temp->left;
				}
				else{
					temp = temp->right;
				}
			}
				if(parent->data > a){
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
		Node* getter(){
			return head;
		}
		void preOrder(Node* head){
			if(head == NULL){
				return;
			}
			cout<<head->data<<" ";
			inOrder(head->left);
			inOrder(head->right);
		}
		void postOrder(Node* head){
			if(head == NULL){
				return;
			}
			inOrder(head->left);
			inOrder(head->right);
			cout<<head->data<<" ";
		}
		Node* deleteNode(Node* root, int key) {

    if (root == NULL)
        return root;

    // Step 1: Search the node
    if (key < root->data) {
        root->left = deleteNode(root->left, key);
    }
    else if (key > root->data) {
        root->right = deleteNode(root->right, key);
    }
    else {
        // Step 2: Node found

        // Case 1: No child
        if (root->left == NULL && root->right == NULL) {
            delete root;
            return NULL;
        }

        // Case 2: One child
        else if (root->left == NULL) {
            Node* temp = root->right;
            delete root;
            return temp;
        }
        else if (root->right == NULL) {
            Node* temp = root->left;
            delete root;
            return temp;
        }

        // Case 3: Two children
        Node* temp = findMin(root->right);
        root->data = temp->data;
        root->right = deleteNode(root->right, temp->data);
    }

    return root;
}
		Node* findMin(Node* root) {
		    while (root->left != NULL)
		        root = root->left;
		    return root;
		}

		void search(int s,Node* head){
			//when head value matches, it will show the output and return
			if(head==NULL || head->data==s){
				cout<<"The value "<<head->data<<" has found.\n";
				return;
			}
			if(head->data > s){
				return search(s,head->left); 	//call itself with updated head
			}
			return search(s,head->right);	//call itself with updated head
		}
};

int main(){
	BST obj;
	Node* h;
	int arr[]={5,7,3,9,6,0,1,4,2,8};
	for(int i=0;i<10;i++){
		obj.addNode(arr[i]);
	}
	h = obj.getter();
	obj.inOrder(h);
	cout<<endl;
	obj.preOrder(h);
	cout<<endl;
	obj.postOrder(h);
	cout<<endl;
	obj.search(4,h);
	Node* deleted = obj.deleteNode(h,4);
	cout<<"The node "<<deleted->data<<" has been deleted.\n";
	obj.inOrder(h);
	
return 0;
}