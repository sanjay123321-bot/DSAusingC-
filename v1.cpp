#include <iostream>
using namespace std;

#define MAX 6

class Stack {
private:
    int arr[MAX];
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


    void push(int value) {
        if (isFull()) {
            cout << "Stack Overflow! Cannot push " << value << endl;
        } else {
            arr[++top] = value;
            cout << "Pushed " << value  << endl;
        }
    }


    void display() {
        if (isEmpty()) {
            cout << "Stack is empty!" << endl;
        } else {
            cout << "Stack elements are: ";
            for (int i = top; i >= 0; i--) {
                cout << arr[i] << " ";
            }
            cout << endl;
        }
    }
};

int main() {
    Stack s;

    // Pushing 6 values into the stack
    s.push(11);
    s.push(21);
    s.push(31);
    s.push(41);
    s.push(51);
    s.push(61);

    // Displaying the stack elements
    s.display();

    return 0;
}
