#include<iostream>
using namespace std;
	int stk[20];
	int top=-1;
	void b2d(string n){
		
		for(int i=0; n[i]!='\0';i++){
			stk[++top]=n[i]-'0';
		}
		int dec=0;
		int base=1;
		while(top!=-1){
			dec+=stk[top]*base;
			base*=2;
			top--;
		}
		cout<<"Decimal value: "<<dec<<endl;
	}
int main(){
	string binary;
	cout<<"Enter binary number: ";
	cin>>binary;
	b2d(binary);
return 0;
}