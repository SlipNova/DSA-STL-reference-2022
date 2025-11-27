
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

vector<int> countingSort(vector<int> arr) {
    int maxx = -1;
    for (int i = 0; i < arr.size(); i++) {
        if (maxx < arr[i]) {
            maxx = arr[i];
        }
    }
    vector<int> sol(maxx + 1, 0);
    vector<int> solu;
    for (int i = 0; i < arr.size(); i++) {
        sol[arr[i]]++;
    }
    for (int i = 0; i < sol.size(); i++) {
        int k = sol[i];
        while (k--) {
            solu.push_back(i);
        }
    }
    return solu;
}

int main(){
    int tt;
    cin >> tt;
    while (tt--) {
        int n;
        cin >> n;
        vector<int> arr;
        for (int i = 0; i < n; i++) {
            int k;
            cin >> k;
            arr.push_back(k);
        }
        vector<int> sv;
        sv = countingSort(arr);
        for (auto it : sv) {
            cout << it << ' ';
        }
        cout << '\n';
    }
    return 0;
}

