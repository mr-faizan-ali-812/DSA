#include<iostream>
using namespace std;

struct Node {
    string name;
    Node* adrs;

    Node(string n) {
        name = n;
        adrs = NULL;
    }
};

class Graph {
    int vertices=5;
    Node* head[10];
	string tasks[5] = {"Task 1","Task 2","Task 3","Task 4","Task 5"};
	public:
    Graph(int v) {
        vertices = v;
        for(int i = 0; i < vertices; i++) {
            Node* newNode = new Node(tasks[i]);
            head[i] = newNode;
    }
}

	    void addEdge(int s, int d){
        Node* newNode = new Node(head[d]->name);
        Node* temp = head[s];
        while(temp->adrs != NULL){
            temp = temp->adrs;
        }
        temp->adrs = newNode;
    }


    void showGraph() {
        for(int i = 0; i < vertices; i++) {
        	if(head[i]->adrs==NULL){
        		cout<<head[i]->name<<" -> Not Found.\n";
			}
			else{
            cout<<head[i]->name<<" -> ";
            Node* temp = head[i]->adrs;
            while(temp != NULL) {
                cout<<temp->name<<" ";
                temp = temp->adrs;
            }
            cout<<endl;
			}
        }
    }
};

int main() {
    Graph g(4);

    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);
    g.addEdge(2, 3);

    g.showGraph();
    return 0;
}

