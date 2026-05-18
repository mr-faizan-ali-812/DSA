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
			cout<<"\nBinary Value: ";
			}
		}
		
		void d2h(int val){
			while(val>0){
				r = val%16;
				top++;
				s[top]= r;
				val = val/16;
			}
			cout<<"\nHexa-decimal Value: ";
		} 
		
		void ans(){
			for(int i=top; i>-1; i--){
				if(s[i] < 10){
					cout<<s[i]<<" ";
			}			
			else{
				cout<<char(s[i] - 10 + 'A')<<" ";
			}
		}
		}
};

int main(){
	stack obj2;
	obj2.d2h(92);
	obj2.ans();
return 0;
}