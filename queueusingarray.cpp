#include<bits/stdc++.h>
using namespace std;

class Queue {
    int front, rear, size;
    int* arr;
    int capacity;

    public:
    Queue(int c) {
        front = 0;
        rear = -1;
        size = 0;
        capacity = c;
        arr = new int[capacity];
    }

    void enqueue(int value) {
        if (size == capacity) {
            cout << "Queue Overflow" << endl;
            return;
        }
        rear = (rear + 1) % capacity;
        arr[rear] = value;
        size++;
        cout << value << " enqueued to queue" << endl;
    }

    int dequeue() {
        if (size == 0) {
            cout << "Queue Underflow" << endl;
            return -1;
        }
        int value = arr[front];
        front = (front + 1) % capacity;
        size--;
        cout << value << " dequeued from queue" << endl;
        return value;
    }

    int peek() {
        if (size == 0) {
            cout << "Queue is empty" << endl;
            return -1;
        }
        return arr[front];
    }

    bool isEmpty() {
        return size == 0;
    }

    int IsSize() {
        return size;
    }

};

int main() {
    Queue q(5);

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
    q.enqueue(50);
    q.enqueue(60); // This will show Queue Overflow

    cout << "Front element is: " << q.peek() << endl;

    q.dequeue();
    q.dequeue();

    cout << "Front element after dequeuing two elements: " << q.peek() << endl;

    cout << "Queue size is: " << q.IsSize() << endl;

    return 0;
}