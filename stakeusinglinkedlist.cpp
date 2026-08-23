#include<bits/stdc++.h>
using namespace std;
class node{
    public:
    int data;
    node* next;
    node(int value){
        data=value;
        next=NULL;
    }
};


class Stack{
    node* top;
    int size;
    public:

    Stack(){
        top=NULL;
        size=0;
    }

    void push(int value){
        node* temp=new node(value);
        if(temp==NULL){
            cout<<"Stack Overflow"<<endl;
            return;
        }
        temp->next=top;
        top=temp;
        size++;
        cout<<value<<" pushed to stack"<<endl;
    }
    
    void pop(){
        if(top==NULL){
            cout<<"Stack Underflow"<<endl;
            return;
        }
        node* temp=top;
        cout<<top->data<<" popped from stack"<<endl;
        top=top->next;
        delete temp;
        size--;
    }

    int peek(){
        if(top==NULL){
            cout<<"Stack is empty"<<endl;
            return -1;
        }
        return top->data;
    }

    bool isEmpty(){
        return top==NULL;
    }

    int IsSize(){
        return size;
    }
};

int main(){
    Stack s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);

    cout<<"Top element is: "<<s.peek()<<endl;
    cout<<"Stack size is: "<<s.IsSize()<<endl;

    s.pop();
    s.pop();

    cout<<"Top element is: "<<s.peek()<<endl;
    cout<<"Stack size is: "<<s.IsSize()<<endl;

    return 0;
}