#include<iostream>
using namespace std;
class graph{
	private:
		int adjMatrix[10][10];
	public:
		graph(){
			cout<<"Let's create a graph.\n\n";
		}
		void createGraph(){
			for(int r=0;r<10;r++){
				for(int c=0;c<10;c++){
					adjMatrix[r][c]=0;
				}
			}
		}
		void addEdge(int x,int y, int weight){
			if((x>=0 && x<10)&&(y>=0 &&y<10)){
				adjMatrix[x][y]=weight;
				adjMatrix[y][x]=weigh;
				return;
			}
			cout<<"This point can't be added. Out of the range of graph.\n\n";
		}
		void displayGraph(){
			cout<<"The graph is given below:\n";
			for(int r=0;r<10;r++){
				for(int c=0;c<10;c++){
					cout<<adjMatrix[r][c]<<" ";
				}
				cout<<endl;
			}
			cout<<endl;
		}
};
int main(){
	graph obj;
	int weight;
	cout<<"Enter the weight of the point: ";
	cin>>weight;
	obj.createGraph();
	obj.displayGraph();
	obj.addEdge(2,4, weight);
	obj.addEdge(6,4, weight);
	obj.addEdge(1,7, weight);
	obj.addEdge(9,2, weight);
	obj.addEdge(11,9, weight);
	obj.displayGraph();
	
return 0;
}