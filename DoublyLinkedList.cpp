
#include <iostream>
#include <algorithm>
#include <vector>
#include <string>

using namespace std;

template <class T>
class Node {
    public:
    T data;
    Node* next;
    Node* previous;

    Node() {
        this -> data = 0; // default value is 0
        this -> next = NULL;
        this -> previous = NULL;
    }

    Node(int m) {
        this -> data = m;
        this -> next = NULL;
        this -> previous = NULL;
    }
    
    void print() {
        cout << previous << ' ' << next << data << '\n';
    }

};

template <class T>
class DoublyLinkedList {
    Node<T>* head;
    public:

    DoublyLinkedList() {
        this -> head = NULL;
    }

    void push_front(T m) {
        Node<T>* temp = new Node<T>();
        temp -> data = m;
        if (head == NULL) {
            head = temp;
            return;
        }
        head -> previous = temp;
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
        temp1 -> previous = temp;
        temp -> next = temp1;
    }

    void print() {
        Node<T>* temp = head;
        if (temp == NULL) {
            return;
        }
        while (temp != NULL) {
            cout << temp -> data << ' ';
            temp = temp -> next;
        }
        cout << '\n';
    }

    void reverseprint() {
        Node<T>* temp = head;
        if (temp == NULL) {
            return;
        }
        while (temp -> next != NULL) {
            temp = temp -> next;
        }
        while (temp != NULL) {
            cout << temp -> data << ' ';
            temp = temp -> previous;
        }
        cout << '\n';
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

    T valat(int n) {
        Node<T>* temp1 = head;
        int val;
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

    void erase(int n) {
        Node<T>* temp1 = head;
        if (head == NULL) {
            return;
        }
        if (n == 1) {
            head = temp1 -> next;
            head -> previous = NULL;
            free(temp1);
            return;
        }
        for (int i = 1; i < n; i++) {
            temp1 = temp1 -> next;
        }
        Node<T>* temp2 = temp1 -> previous;
        Node<T>* temp3 = temp1 -> next;
        if (temp3 == NULL) {
            temp2 -> next = NULL;
            free(temp3);
            free(temp1);
            return;
        } 
        else {
            temp2 -> next = temp3;
            temp3 -> previous = temp2;
            free(temp1);
        }
    }

    void insert(int m, int n) {
        Node<T>* temp1 = new Node<T>();
        temp1 -> data = m;
        if (n == 1) {
            temp1 -> next = head;
            head = temp1;
            return;
        }
        Node<T>* temp2 = head;
        for (int i = 1; i < n - 1; i++) {
            temp2 = temp2 -> next;
        }
        Node<T>* temp3 = temp2 -> next;
        if (temp2 -> next == NULL) {
            temp1 -> previous = temp2;
            temp2 -> next = temp1;
        }
        else {
            temp1 -> previous = temp2;
            temp1 -> next = temp2 -> next;
            temp2 -> next = temp1;
            temp3 -> previous = temp1;
        }
    }

    bool isempty() {
        bool b = true;
        if (head != NULL) {
            b = false;
        }
        return b;
    }

};
