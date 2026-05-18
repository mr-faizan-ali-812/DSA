#include<iostream>
using namespace std;
class adjMatrix{
	private:
		int matrix[5][5];
		char alpha[5]={'A','B','C','D','E'};
	public:
		adjMatrix(){
			for(int i=0;i<5;i++){
				for(int j=0;j<5;j++){
					matrix[i][j]=0;
				}
			}
		}
		void createLink(int a,int b){
			matrix[a][b] = 1;
		}
		void show(){
			cout<<"  A B C D E\n";
			for(int i=0;i<5;i++){
				cout<<alpha[i];
				for(int j=0;j<5;j++){
					cout<<" "<<matrix[i][j];
				}
				cout<<"\n";
			}
			cout<<"\n\n";
		}
};
int main(){
	adjMatrix obj;
	obj.show();
	obj.createLink(0,1);
	obj.createLink(0,2);
	obj.createLink(1,3);
	obj.createLink(2,3);
	obj.createLink(3,4);
	
	obj.show();
}