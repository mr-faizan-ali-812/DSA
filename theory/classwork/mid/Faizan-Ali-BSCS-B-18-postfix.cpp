#include<iostream>
using namespace std;
class stack{
	private:
		char arr[100];
		int top;
	public:
		stack(){
			top = -1;
		}
		void push(char op){
			top++;
			arr[top] = op;
		}
		char pop(){
			if(top > -1){
			int popped = arr[top];
			top--;
			return popped;
			}
			return '\0';
		}
		char peek(){
			if(top>=0){
				return arr[top];
			}
			return '\0';
		}
		bool isEmpty(){
			return top == -1;
		}
};
int precedence(char oper){
	if(oper == '+' || oper == '-'){
		return 1;
	}
	if(oper == '*' || oper == '/'){
		return 2;
	}
	if(oper == '^'){
		return 3;
	}
	return 0;
}
int main(){
	stack s;
	string infix = "X*(Y+Z)-A/B^C" , postfix = "";
	for(char c : infix){
		if((c >= 'A' && c<= 'Z') or (c >= 'a' && c <= 'z')){
			postfix += c;
		}
		else if(c == '('){
			s.push(c);
		}
		else if(c == ')'){
			while(!s.isEmpty() && s.peek() != '('){
				postfix += s.pop();
			}
			s.pop();
		}
		else{
			while(!s.isEmpty() && precedence(s.peek()) > precedence(c)){
				postfix += s.pop();
			}
			s.push(c);
		}
	}
	while(!s.isEmpty()){
		postfix+=s.pop();
	}
	
	cout<<"Infix Expression: "<<infix<<"\nPostfix Expression: "<<postfix<<endl;
	return 0;
}