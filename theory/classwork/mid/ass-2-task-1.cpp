#include <iostream>
using namespace std;

const int MAX = 50;

struct Action {
    string type;      
    char character;
};

class Stack {
private:
    Action arr[MAX];
    int top;

public:
    Stack() {
        top = -1;
    }

    bool isFull() {
        return top == MAX - 1;
    }

    bool isEmpty() {
        return top == -1;
    }

    void push(Action a) {
        if (isFull()) {
            cout << "Stack Overflow! Cannot record more actions.\n";
            return;
        }
        arr[++top] = a;
    }

    Action pop() {
        if (isEmpty()) {
            cout << "Nothing to undo! Stack is empty.\n";
            return {"none", '\0'};
        }
        return arr[top--];
    }
    void display(){
    	for(int i=top; i>=0; i++){
    		cout<<arr[i].character;
		}
	}
};

void performAction(Stack &stack, const Action &action) {
    stack.push(action);

    if (action.type == "type") {
        cout << "Typed character: " << action.character << endl;
    } 
    else if (action.type == "delete") {
        cout << "Deleted character: " << action.character << endl;
    }
}

void undo(Stack &stack) {
    Action last = stack.pop();

    if (last.type == "none")
        return;

    if (last.type == "type") {
        cout << "Undo typing: Removed '" << last.character << "'\n";
    } 
    else if (last.type == "delete") {
        cout << "Undo delete: Restored '" << last.character << "'\n";
    }
}


int main() {
    Stack s;

    performAction(s, {"type", 'A'});
    s.display();
    performAction(s, {"type", 'B'});
    s.display();
    performAction(s, {"delete", 'B'});
    s.display();

    cout << "\n--- Undo Operations ---\n";
    undo(s);
    s.display();
    undo(s);
    s.display();
    undo(s);
    s.display();
    undo(s); 
    s.display();

    return 0;
}
