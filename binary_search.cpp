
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

#define Infinity = 10e9 + 1

using namespace std;

// the problem with using mid = (high + low) / 2 is that for large values it can cause overflow
// hence can create errors
// so a better way is to use the formula mid = low + floor((high - low) /2)

int BinarySearch(vector<int> v, int target) {
    int n = v.size();
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = low + ((high - low) / 2);
        if (v[mid] == target) {
            return mid;
        }
        else if (v[mid] > target) {
            high = mid - 1;
        }
        else {
            low = mid + 1;
        }
    }
    return -1;
}

int LowerBound(vector<int> v, int target) {
    int n = v.size();
    int low = 0, high = n - 1;
    int sol = -1;
    while (low <= high) {
        int mid = low + ((high - low) / 2);
        if (v[mid] >= target) {
            sol = mid;
            high = mid - 1;
        }
        else {
            low = mid + 1;
        }
    }
    return sol;
}

int HigherBound(vector<int> v, int target) {
    int n = v.size();
    int low = 0, high = n - 1;
    int sol = 10e9 + 1;
    while (low <= high) {
        int mid = low + ((high - low) / 2);
        if (v[mid] <= target) {
            sol = mid;
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }
    return sol;
}

int main(){
    int tt;
    cin >> tt;
    while (tt--) {
        int n, target;
        cin >> n;
        cin >> target;
        vector<int> v;
        for (int i = 0; i < n; i++) {
            int t;
            cin >> t;
            v.push_back(t);
        }
        cout << BinarySearch(v, target) << '\n';
    }
    return 0;
}

int binarysearch(vector<int> v, int target) {
    int index = -1;
    int n = v.size();
    int high = n - 1;
    int low = 0;
    while (low <= high) {
        int mid = (low + high) / 2;
        if (v[mid] == target) {
            index = mid;
            break;
        }
        else if (v[mid] < target) {
            low = mid + 1;

        }
        else {
            high = mid - 1;
        }
    }
    return index;
}