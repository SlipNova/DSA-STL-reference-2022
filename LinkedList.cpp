
#include <iostream>

using namespace std;

template <class T>
class Node {
    public:

    T data;
    Node* next;

    Node<T>() {
        this -> data = 0;
        this -> next = NULL;
    }

    Node(T m) {
        this -> data = m;
        this -> next = NULL;

    }
    
    void print() {
        cout << data << ' ' << next << '\n';
    }

};

template <class T>
class LinkedList {
    Node<T>* head;
    public:
    LinkedList() {
        this -> head = NULL;
    }

    void push_front(T m) {
        Node<T>* temp = new Node<T>();
        temp -> data = m;
        temp -> next = head;
        head = temp;
    }

    void push_back(T m) {
        Node<T>* temp = head;
        Node<T>* temp1 = new Node<T>();
        temp1 -> data = m;
        if (head == NULL) {
            head = temp1;
            return;
        }
        while (temp -> next != NULL) {
            temp = temp -> next;
        }
        temp -> next = temp1;
    }

    void print() {
        Node<T>* ptr = head;
        while (ptr != NULL){
            cout << ptr -> data << ' ';
            ptr = ptr -> next;
        }
        cout << '\n'; 
    }

    void insert(T m, int n) {
        Node<T>* temp1 = new Node<T>();
        temp1 -> data = m;
        temp1 -> next = NULL;
        if (n == 1) {
            temp1 -> next = head;
            head = temp1;
            return;
        }
        Node<T>* temp2 = head;
        for (int i = 0; i < n - 2; i++) {
            temp2 = temp2 -> next;
        }
        temp1 -> next = temp2 -> next;
        temp2 -> next = temp1;
    }

    void erase(int n) {
        Node<T>* temp1 = head;
        if (head == NULL) {
            return;
        }
        if (n == 1) {
            head = temp1 -> next;
            free(temp1);
            return;
        }
        for (int i = 0; i < n - 2; i++) {
            temp1 = temp1 -> next;
        }
        Node<T>* temp2 = temp1 -> next;
        temp1 -> next = temp2 -> next;
        free(temp2);
    }

    T valat(int n) {
        Node<T>* temp1 = head;
        T val;
        if (n == 1) {
            val = temp1 -> data;
        }
        else {
            for (int i = 0; i < n-1; i++) {
                temp1 = temp1 -> next;
            }
            val = temp1 -> data;
        }
        return val;
    }

    int length() {
        Node<T>* temp1 = head;
        int n = 1;
        while (temp1 -> next != NULL) {
            n++;
            temp1 = temp1 -> next;
        }
        return n;
    }

    Node<T>* reverse() {
        Node<T> *current, *previous, *next;
        current = head;
        previous = NULL;
        while (current != NULL) {
            next = current -> next;
            current -> next = previous;
            previous = current;
            current = next;
        }
        head = previous;
        return head;
    }

    bool isempty() {
        bool b = true;
        if (head != NULL) {
            b = false;
        }
        return b;
    }

};

void testinsert(LinkedList <char> l) {
    l.insert('a', 1); // a
    l.insert('b', 2); // a, b
    l.insert('c', 2); // a, c, b
    l.insert('d', 1); // d, a, c, b
    l.print();
}

void testerase(LinkedList<int> l) {
    l.insert(1, 1); // 1
    l.insert(2, 2); // 1, 2
    l.insert(3, 2); // 1, 3, 2
    l.insert(4, 1); // 4, 1, 3, 2
    l.erase(2); // 4, 3, 2
    l.print();
}

int testget(LinkedList<int> l, int n) {
    l.insert(1, 1); // 1
    l.insert(2, 2); // 1, 2
    l.insert(3, 2); // 1, 3, 2
    l.insert(4, 1); // 4, 1, 3, 2
    return l.valat(n);
}

void testreverse(LinkedList<int> l) {
    l.insert(1, 1); // 1
    l.insert(2, 2); // 1, 2
    l.insert(3, 2); // 1, 3, 2
    l.insert(4, 1); // 4, 1, 3, 2
    l.reverse();
    l.print();
}

void testpush_back(LinkedList<int> l) {
    l.push_back(9);
    l.push_back(9);
    l.print();
}
