
#include <iostream>
#include <algorithm>
#include <vector>
#include <chrono>
#include "LinkedList.cpp"

using namespace std :: chrono;
using namespace std;


vector<int> push_front(vector<int> v, int m) {
    vector<int> a(v.size() + 1);
    a[0] = m;
    for (int i = 1; i < v.size(); i ++) {
        a[i] = v[i - 1];
    }
    return a;
}


int main(){
    LinkedList<int> l;
    vector<int> v;
    int n = 10e6;

    for (int i = 0; i < 1000; i++) {
        v.push_back(i);
    }

    for (int i = 0; i < 100000000; i++) {
        l.push_front(i);
    }

    
    auto start = high_resolution_clock :: now();

    l.push_front(-1);

    auto stop = high_resolution_clock :: now();
    auto duration = duration_cast <nanoseconds> (stop - start); // micro is 10^-6
    cout << "execution time of block: " << duration.count() << " nanoseconds" << '\n';

    return 0;
}
