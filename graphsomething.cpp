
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
#include <chrono>

using namespace std;
using namespace std :: chrono;

int main(){
    int tt;
    cin >> tt;
    while (tt--) {
        int n, b;
        cin >> n;
        int arr[n][n];
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                int t;
                cin >> t;
                if (i == j) {
                    arr[i][j] = 0;
                    continue;
                }
                arr[i][j] = t;
            }
        }
        cin >> b;
        int p [n];
        int sol[n - 2];
        for (int i = 0; i < n - 2; i++) {
            sol[i] = -1;
        }
        int k = 0;
        for (int i = 0; i < n; i++) {
            if (arr[b][i] == 1 && b != i) {
                p[k] = i;
                k++;
            }
        }
        set<int> s;
        int ll = 0;
        for (int i = 0; i < k; i++) {
            for (int j = 0; j < n; j++) {
                if (arr[p[i]][j] == 1 && j != b && arr[b][j] == 0) {
                    sol[ll] = j;
                    s.insert(j); 
                    ll++;
                }
            }
        }
        for (auto it: s) {
            cout << it << ' ';
        }
        cout << '\n';        
    }
    return 0;
}

