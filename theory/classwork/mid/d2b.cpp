#include<iostream>
using namespace std;
class stack{
	private:
		int top,s[10],r;
	public:
		stack(){
			top = -1;
		}
		
		void d2b(int val){
			while(val>0){
				r = val%2;
				top++;
				s[top] = r;
				val = val/2;
			}
			cout<<"\nBinary Value: ";
			for(int i=top; i>-1; i--){
				cout<<s[i]<<" ";		
		}
		}
		
};

int main(){
	stack obj2;
	obj2.d2b(92);
return 0;
}