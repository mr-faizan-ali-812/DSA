#include<iostream>
using namespace std;

struct Node{
    int link;
    Node* next;
    Node* previous;
    Node(int d){
        link = d;
        next = NULL;
        previous = NULL;
    }
};
class base{
	public:
		Node* arr[10];
		int vertices;
		base(int v){
			vertices = v;
			for(int i=0; i<vertices ; i++){
				arr[i]=NULL;
			}
		}
};
class list_graph: public base{
    private:
        int size=vertices;
    public:
        list_graph(int s):base(s){
        	for(int i=0;i<size;i++){
        		if(((size-1)-i)>1){
        			arr[i]->next=arr[size-1];
        			arr[size-1]->previous = arr[i];
        			arr[size-1]->next=arr[i+1];
        			arr[i+1]->previous = arr[size-1];
				}
				else if(((size-1)-i)==1){
					arr[i]->next=arr[size-1];
        			arr[size-1]->previous = arr[i];
				}
				else{
					cout<<"Its the last Node.\n";
				}
			}
            }

        void create_link(int s, int d){
            Node* newNode = new Node(d);
            if(arr[s] == NULL){
                arr[s] = newNode;
                return;
            }
            Node* temp = arr[s];
            while(temp->next!=NULL){
                temp = temp->next;
            }
            temp->next=newNode;
            newNode->previous=temp;
        }

        void show(){
            for(int i=0; i<size; i++){
                Node* temp= arr[i];
                if(temp == NULL){
                    cout<<i<<" : Graph is EMPTY.\n";
                    continue;
                }
                cout<<i<<" : ";
                while(temp!=NULL){
                    cout<<temp->link<<" ";
                    temp=temp->next;
                }
                cout<<endl;
            }
        }
};

int main(){
	cout<<"Enter the number of vertices(1-10): ";
	int v;
	cin>>v;
    list_graph obj(v);

    obj.show();
    return 0;
}
