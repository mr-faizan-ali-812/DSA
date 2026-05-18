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
class list_graph{
    private:
        int vertices;
        Node* arr[10];
    public:
        list_graph(int v){
            vertices = v;
            for(int i=0;i<v;i++){
                arr[i]=NULL;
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
            for(int i=0; i<vertices; i++){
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
    obj.create_link(0,1);
    obj.create_link(1,2);
    obj.create_link(3,4);
    obj.create_link(2,0);
    obj.create_link(2,3);
    obj.create_link(0,0);
    obj.show();
    return 0;
}
