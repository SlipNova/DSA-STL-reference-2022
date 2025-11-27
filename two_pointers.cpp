
#include <iostream>
#include <algorithm>
#include <vector>
#include <string>
#include <stack>
#include <set>
#include <queue>
#include <deque>
#include <map>
#include <numeric>
#include <cmath>

using namespace std;

// suppose we are given a sorted array, and a number x
// we want to know if there exists a1, a2 in sorted array such that a1 + a2 = x
// firt we will present the navie way
// this has a time complexity of O(n^2)

int naiveway(vector<int> v, int m){
    int sol = 0;
    int n = v.size();
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (v[i] + v[j] == m) {
                sol = 1;
                break;
            }
        }
    }
    return sol;
}

// Now here is the two pointers way of doing this.
// this method exploits the fact that the array given is sorted
// time complexity of this algorithm is O(nlog(n))
// here i and j are two variables used for pointing to indexes and hence the name two pointers

int twopointers(vector<int> v, int m) {
    int n = v.size();
    int sol = 0;
    int i = 0, j = n - 1;
    while (i < j) {
        if (v[i] + v[j] == m) {
            sol = 1;
            //cout << v[i] << ' ' << v[j];
            break;
        }
        else if (v[i] + v[j] < m) {
            i++;
        }
        else {
            j--;
        }
    }
    return sol;
}

int main() {
    int tt;
    cin >> tt;
    while (tt--) {
        int n, m;
        cin >> n >> m;
        vector<int> v;
        for (int i = 0; i < n; i++) {
            int t;
            cin >> t;
            v.push_back(t);
        }
        cout << twopointers(v, m) << '\n';
    }
}

