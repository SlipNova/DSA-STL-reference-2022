 
#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <algorithm>

using namespace std;

// first we will use a bitmask
// time complexity of this is O(n*2^n)

/*
int main(){
    int bits,l,r,diff;
    cin>>bits>>l>>r>>diff;
    int count=0;
    vector<int> vec;
    int max,min;
    for(int i=0;i<bits;i++){
        int a;
        cin>>a;
        vec.push_back(a);
    }
    vector<int> sol;
    for(int i=1;i<(1<<bits);i++){
        int t=0,sum=0;
        min=1000000;
        max=0;
        while(i>=(1<<t)){
            if((i&(1<<t))!=0){
                sum=sum+vec[t];

                if(max<vec[t]){
                    max=vec[t];
                }
                if(min>vec[t]){
                    min=vec[t];
                }
            }
            t++;
        }
        if((sum>=l) && (sum<=r) && ((max-min)>=diff)){
            count++;
        } 
        sol.push_back(sum);
    }
    cout<<count<<'\n';

    return 0;
}
*/

/*
void allPossibleSubsets(vector<int>& arr, int curIndex, vector<int>& curSubset, vector<vector<int>>& allSubsets) {
    if (curIndex == arr.size()) {
        vector<int> newSet(curSubset.begin(), curSubset.end());
        allSubsets.push_back(newSet);
        return;
    }
    curSubset.push_back(arr[curIndex]);
    allPossibleSubsets(arr, curIndex + 1, curSubset, allSubsets);
    curSubset.pop_back();
    allPossibleSubsets(arr, curIndex + 1, curSubset, allSubsets);
}

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }
    vector<int> curSubset;
    vector<vector<int>> allSubsets;
    allPossibleSubsets(arr, 0, curSubset, allSubsets);
    sort(allSubsets.begin(), allSubsets.end());
    for (auto subset : allSubsets) {
        for (auto num : subset) {
            cout << num << " ";
        }
        cout << endl;
    }
    return 0;
}
*/

void helper(vector<vector<int>>& subsets, int m) {
    int k = subsets.size();
    for (int i = 0; i < k; i++) {
        vector<int> a;
        for (int j = 0; j < subsets[i].size(); j++) {
            a.push_back(subsets[i][j]);
        }
        a.push_back(m);
        subsets.push_back(a);
    }
}

void solution(vector<int>& arr, int n, vector<vector<int>>& subsets) {
    for (int i = 0; i < n; i++) {
        helper(subsets, arr[i]);
    }
    int k = subsets.size(); 
    sort(subsets.begin(), subsets.end());
    for (int i = 0; i < k; i++) {
        for (int j = 0; j < subsets[i].size(); j++) {
            cout << subsets[i][j] << ' ';
        }
        cout << '\n';
    }
}

int main() {
    int n; 
    cin >> n;
    vector<int> arr(n);
    vector<vector<int>> subsets;
    vector<int> a;
    subsets.push_back(a);
    for (int i = 0 ; i < n; i++) {
        cin >> arr[i];
    }
    solution(arr, n, subsets);

}