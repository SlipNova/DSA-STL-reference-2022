
#include <iostream>
#include <algorithm>
#include <vector>
#include <string>
#include <stack>
#include <set>
#include <queue>
#include <map>
#include <numeric>
#include <cmath>

using namespace std;

void print(int n, vector<int> arr) {
    for (auto it: arr) {
        cout << it << ' ';
    }
    cout << '\n';
}

void insertionSort(int n, vector<int> arr) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i;
        while (j >= 1) {
            if (arr[j-1] > arr[j]) {
                swap(arr[j-1], arr[j]);
            }
            j--;
        }
        print(n, arr);
    }
}

int main(){
    int tt;
    cin >> tt; 
    while (tt--) {
        int n;
        cin >> n;
        vector<int> ques(n);
        for (int i = 0; i < n; i++) {
            int k;
            cin >> ques[i];
        }
        insertionSort(n, ques);
    }
    return 0;
}

