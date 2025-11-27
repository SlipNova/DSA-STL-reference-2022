
#include <iostream>
#include <algorithm>
#include <vector>
#include "LinkedList.cpp"

using namespace std;

template <class T>
class Queue {
    LinkedList<T> q;

    public:

    void push(T m) {
        q.push_back(m);
    }

    void pop() {
        q.erase(1);
    }

    bool isempty() {
        return q.isempty();
    }

    T front() {
        return q.valat(1);
    }
};

void testqueue(Queue<int> q) {
    cout << q.isempty() << '\n'; // 1
    q.push(2); // 2
    q.push(3); // 2, 3
    cout << q.front() << '\n'; // 2
    q.pop(); // 3
    cout << q.front() << '\n'; // 3
    q.pop(); // 
    cout << q.isempty() << '\n'; // 1
}

int main() {
    Queue<int> q;
    Queue<char> c;
    q.push(2); // 2
    q.push(5); // 2, 5
    cout << q.front() << endl; 
    q.pop(); // 5
    cout << q.front() << endl;
    c.push('a'); // a
    c.push('b'); // a, b
    cout << c.front() << endl;

}
