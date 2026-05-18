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
		void addEdge(int x,int y){
			if((x>=0 && x<10)&&(y>=0 &&y<10)){
				adjMatrix[x][y]=1;
				adjMatrix[y][x]=1;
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

	obj.createGraph();
	obj.displayGraph();
	obj.addEdge(2,4);
	obj.addEdge(6,4);
	obj.addEdge(1,7);
	obj.addEdge(9,2);
	obj.addEdge(11,9);
	obj.displayGraph();
	
return 0;
}