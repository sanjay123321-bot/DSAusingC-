#include <iostream>

using namespace std;

#define MAX 10

class Stack {

private:

int top;

int arr[MAX];

public:

Stack() {

top = -1;

}



void push(int value) {

if (top >= MAX - 1) {

cout << "Stack Overflow!" << endl;

return;

}

arr[++top] = value;

}



void display() {

if (top == -1) {

cout << "Stack is empty!" << endl;

return;

}

cout << "Stack elements are:" << endl;

for (int i = top; i >= 0; i--) {

cout << arr[i] <<endl;

}

cout << endl;

}

};

int main() {

Stack stack;



stack.push(10);

stack.push(20);

stack.push(30);

stack.push(40);

stack.push(50);



stack.display();

return 0;

}
