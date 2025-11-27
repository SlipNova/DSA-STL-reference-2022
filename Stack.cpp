
#include "LinkedList.cpp"
#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

template <class T>
class Stack {
    LinkedList<T> st;

    public:

    void push(T m) {
        st.push_front(m); 
    }

    void pop() {
        st.erase(1);
    }

    T top() {
        return st.valat(1);
    }

    bool isempty() {
        bool b = false;
        if (st.isempty()) {
            b = true;
        }
        return b;
    }

};

void testStack(Stack<int> s) {
    s.push(3); // 1 
    s.push(2); // 2, 1
    s.push(3); // 3, 2, 1
    s.push(4); // 4, 3, 2, 1
    cout << s.top() << '\n'; // 4
    s.pop();  
    cout << s.top() << '\n'; // 3
    cout << s.isempty() << '\n'; // 0
    s.pop(); // 2, 1
    s.pop(); // 1
    cout << s.top() << '\n';
    s.pop(); // 
    cout << s.isempty() << '\n'; // 1
    vector<int> v(6);
    for (int i = 0; i < 6; i++) {
        v[i] = i + 1;
        cout << v[i] << ' ';
        s.push(v[i]);
    }
    cout << '\n';
    while (!s.isempty()) {
        cout << s.top() << ' ';
        s.pop();
    }
    cout << '\n';
}
