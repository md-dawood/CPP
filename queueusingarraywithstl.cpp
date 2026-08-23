#include <bits/stdc++.h>
using namespace std;

int main() {

    array<int, 5> q;

    int front = 0;
    int rear = -1;
    int size = 0;

    // Enqueue
    if (rear == 4) {
        cout << "Queue Overflow" << endl;
    }
    else {
        rear++;
        q[rear] = 10;
        size++;
    }

    if (rear == 4) {
        cout << "Queue Overflow" << endl;
    }
    else {
        rear++;
        q[rear] = 20;
        size++;
    }

    if (rear == 4) {
        cout << "Queue Overflow" << endl;
    }
    else {
        rear++;
        q[rear] = 30;
        size++;
    }

    // Dequeue
    if (size == 0) {
        cout << "Queue Underflow" << endl;
    }
    else {
        cout << "dequeued element: " << q[front] << endl;
        front++;
        size--;
    }

    if (size == 0) {
        cout << "Queue Underflow" << endl;
    }
    else {
        cout << "dequeued element: " << q[front] << endl;
        front++;
        size--;
    }

    // Enqueue
    if (rear == 4) {
        cout << "Queue Overflow" << endl;
    }
    else {
        rear++;
        q[rear] = 40;
        size++;
    }

    cout << "front element is: " << q[front] << endl;
    cout << "Queue size is: " << size << endl;

    if (size == 0) {
        cout << "Queue is empty" << endl;
    }
    else {
        cout << "Queue is not empty" << endl;
    }

    return 0;
}