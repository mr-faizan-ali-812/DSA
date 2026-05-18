#include<iostream>
using namespace std;
int main(){
	int size;
	int avg=0;
	cout<<"Enter the length of the array: ";
	cin>>size;
	int *arr = new int[size];
	cout<<"\nEnter values:\n";
	for(int i=0; i<size; i++){
		cin>>arr[i];
	}
	for(int a=0; a<size; a++){
		avg += arr[a]; 
	}
	cout<<"\nAverage: "<<avg/size<<endl;
	cout<<"\n\nFactorials:\n";
	for(int b = 0; b<size; b++){
		int factorial=arr[b];
		for(int c=1; c<arr[b];c++){
			factorial*=c;
		}
		cout<<b+1<<". "<<factorial<<endl;
	}
	
delete arr;
}