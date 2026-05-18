#include<iostream>
using namespace std;
class stack{
	private:
		int top;
		int stk[10];
		int maxi,mini;
	public:
		stack(){
			top = -1;
		}	
		void push(int v){
			if(top==9){
			 cout<<"overFlow!!\n";	
			 return;
			}
			top++;
			stk[top]=v;
		}
		void pop(){
			if(top==-1){
				cout<<"UnderFlow!\n";
				return;
			}
			cout<<stk[top];
			stk[top]=NULL;
			top--;
		}
		void max(){
			maxi=top;
			for(int i=maxi-1;i>=0; i--){
				if(stk[maxi]<stk[i]){
					maxi=i;
				}
			}
			cout<<"Maximum value: "<<stk[maxi]<<endl;
		}
		void min(){
			mini=top;
			for(int i=mini-1;i>=0; i--){
				if(stk[mini]>stk[i]){
					mini=i;
				}
			}
			cout<<"Minimum value: "<<stk[mini]<<endl;
		}
};
int main(){
	stack obj1;
	int size,val;
	cout<<"Enter the number of values: ";
	cin>>size;
	cout<<"\nEnter values:\n";
	for(int i=0; i<size;i++){
		cout<<i+1<<". ";
		cin>>val;
		obj1.push(val);
	}
	obj1.max();
	obj1.min();
	cout<<"\nIn reverse order:\n";
	for(int i=0;i<size;i++){
		obj1.pop();
		cout<<endl;
	}
}