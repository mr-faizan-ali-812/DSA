#include<iostream>
using namespace std;
int main(){
	int c_month,c_date;
	cout<<"Enter current date:\n";
	cin>>c_date;
	cout<<"Enter current month:\n";
	cin>>c_month;
	int sum = c_date;
	int CS3B[] = {31,28,31,30,31,30,31,31,30,31,30,31};
	for(int i=0; i<c_month-1; i++){
		sum = sum + CS3B[i];
	}
	cout<<"Total days till today are: "<<sum<<endl;
	
	return 0;
}