#include <bits/stdc++.h>
using namespace std;

int main() {

    list<int> q;

    q.push_back(10);
    q.push_back(20);
    q.push_back(30);

    cout << "dequeued element: " << q.front() << endl;
    q.pop_front();

    cout << "dequeued element: " << q.front() << endl;
    q.pop_front();

    q.push_back(40);

    cout << "front element is: " << q.front() << endl;
    cout << "Queue size is: " << q.size() << endl;

    if(q.empty()) {
        cout << "Queue is empty" << endl;
    }
    else {
        cout << "Queue is not empty" << endl;
    }

    return 0;
}