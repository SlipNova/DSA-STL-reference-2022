
//Kadane Algorithm

#include <iostream>
#include <vector>

using namespace std;

int Oofncube(vector<int> v){
    int n=v.size();
    int best = 0;
    for (int a = 0; a < n; a++) {
        for (int b = a; b < n; b++) {
           int sum = 0;
           for (int k = a; k <= b; k++) {
               sum += v[k];
}
           best = max(best,sum);
        }
    }
    cout << best << "\n";

    return best;
}

int Oofnsquared(vector<int> v){
    int best = 0;
    int n = v.size();
    for (int a = 0; a < n; a++) {
        int sum = 0;
        for (int b = a; b < n; b++) {
           sum += v[b];
           best = max(best,sum);
        }
    }
    cout << best << "\n";
    return best;
}

int KadanesAlgorithm(vector <int> v){
    int best = 0, sum = 0;
    int n=v.size();

    for (int k = 0; k < n; k++) {
        sum = max(v[k],sum+v[k]);
        best = max(best,sum);
    }
    cout << best << "\n";
    return best;
}

int main(){
    int tt; 
    std::cin>>tt;
    while(tt--){
        vector<int> vec;
        int n;
        std::cin>>n;
        for(int i=0;i<n;i++){
            int a;
            cin>>a;
            vec.push_back(a);
        }
        int m;
        m=KadanesAlgorithm(vec);
        cout<<m<<'\n';
    }

    return 0;
}