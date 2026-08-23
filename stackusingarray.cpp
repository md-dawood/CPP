#include <iostream>
using namespace std;

class Stack {
    int arr[100];
    int top;
    int size;

public:
    Stack(int n) {
        size = n;
        top = -1;
    }

    void push(int value) {
        if (top == size - 1) {
            cout << "Stack Overflow" << endl;
        }
        else {
            top++;
            arr[top] = value;
            cout << value << " pushed to stack" << endl;
        }
    }

    void pop() {
        if (top == -1) {
            cout << "Stack Underflow" << endl;
        }
        else {
            cout << arr[top] << " popped from stack" << endl;
            top--;
        }
    }

    int peek() {
        if (top == -1) {
            cout << "Stack is empty" << endl;
            return -1;
        }
        return arr[top];
    }

    bool isEmpty() {
        return top == -1;
    }

    int getSize() {
        return top + 1;
    }
};

int main() {

    Stack s(5);

    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);

    s.push(60);

    s.pop();
    s.pop();

    cout << "Top element: " << s.peek() << endl;
    cout << "Stack size: " << s.getSize() << endl;

    return 0;
}