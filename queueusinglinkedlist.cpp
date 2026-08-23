#include<bits/stdc++.h>
using namespace std;

struct node {
    int data;
    node* next;

    node(int value) {
        data = value;
        next = NULL;
    }
};

class Queue {
    node* front;
    node* rear;
    int size;

public:

    Queue() {
        front = NULL;
        rear = NULL;
        size = 0;
    }

    void enqueue(int value) {
        node* temp = new node(value);

        if(front == NULL) {
            front = temp;
            rear = temp;
        }
        else {
            rear->next = temp;
            rear = temp;
        }

        size++;
    }

    int dequeue() {
        if(front == NULL) {
            cout << "Queue Underflow" << endl;
            return -1;
        }

        node* temp = front;
        int value = front->data;

        front = front->next;

        if(front == NULL) {
            rear = NULL;
        }

        delete temp;
        size--;

        return value;
    }

    int peek() {
        if(front == NULL) {
            cout << "Queue is empty" << endl;
            return -1;
        }

        return front->data;
    }

    bool isEmpty() {
        return front == NULL;
    }

    int IsSize() {
        return size;
    }

    ~Queue() {
        while(front != NULL) {
            node* temp = front;
            front = front->next;
            delete temp;
        }
    }
};

int main() {

    Queue q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    cout << "dequeued element: " << q.dequeue() << endl;
    cout << "dequeued element: " << q.dequeue() << endl;

    q.enqueue(40);

    cout << "front element is: " << q.peek() << endl;
    cout << "Queue size is: " << q.IsSize() << endl;

    return 0;
}