#include <bits/stdc++.h>
using namespace std;

int main() {

    list<int> s;

    // Push
    s.push_back(10);
    s.push_back(20);
    s.push_back(30);

    // Pop
    cout << "Popped element: " << s.back() << endl;
    s.pop_back();

    cout << "Popped element: " << s.back() << endl;
    s.pop_back();

    // Push again
    s.push_back(40);

    cout << "Top element: " << s.back() << endl;
    cout << "Stack size: " << s.size() << endl;

    if(s.empty()) {
        cout << "Stack is empty" << endl;
    }
    else {
        cout << "Stack is not empty" << endl;
    }

    return 0;
}