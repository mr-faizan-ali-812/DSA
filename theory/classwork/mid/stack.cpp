#include<iostream>
using namespace std;
class stack{
	private:
		int top,s[10],r;
	public:
		stack(){
			top = -1;
		}
		void push(int val){
			if(top == 5){
				cout<<"OverFlow!!\n";
				return;
			}
			top++;
			s[top] = val;
			cout<<val<<" pushed in stack.\n";
		}
		void pop(){
			if(top == -1){
				cout<<"UnderFlow!!!\n";
				return;
			}
			cout<<s[top]<<" popped.\n";
			s[top] = NULL;
			cout<<"Deleted value is present or NOT: "<<s[top];
			top--;
		}
		void d2b(int val){
			while(val>0){
				r = val%2;
				top++;
				s[top] = r;
				val = val/2;
			}
		}
		void ans(){
			for(int i=top; i>-1; i--){
				cout<<s[top]<<" ";
			}
		}
};
int main(){
	stack obj1;
	obj1.d2b(45);
	obj1.ans();
//	for(int i=0, i<8; i++){
//		obj1.push(i+10);
//	}
//	for(int i=0, i<8; i++){
//		obj1.pop();
//	}
}