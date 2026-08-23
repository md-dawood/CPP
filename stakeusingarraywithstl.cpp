#include <bits/stdc++.h>
using namespace std;

int main() {

    array<int, 5> s;
    int top = -1;

    // Push
    if(top == 4) {
        cout << "Stack Overflow" << endl;
    }
    else {
        top++;
        s[top] = 10;
    }

    if(top == 4) {
        cout << "Stack Overflow" << endl;
    }
    else {
        top++;
        s[top] = 20;
    }

    if(top == 4) {
        cout << "Stack Overflow" << endl;
    }
    else {
        top++;
        s[top] = 30;
    }

    // Pop
    if(top == -1) {
        cout << "Stack Underflow" << endl;
    }
    else {
        cout << "Popped element: " << s[top] << endl;
        top--;
    }

    // Push
    if(top == 4) {
        cout << "Stack Overflow" << endl;
    }
    else {
        top++;
        s[top] = 40;
    }

    // Peek
    if(top == -1) {
        cout << "Stack is empty" << endl;
    }
    else {
        cout << "Top element: " << s[top] << endl;
    }

    cout << "Stack size: " << top + 1 << endl;

    if(top == -1) {
        cout << "Stack is empty" << endl;
    }
    else {
        cout << "Stack is not empty" << endl;
    }

    return 0;
}