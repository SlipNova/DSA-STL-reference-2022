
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
    vector <int> v;
    
    v.push_back(1);
    v.push_back(2);
    
    vector<int>::iterator it = v.begin();
    std::cout<<&it<<'\n';
    it++;
    std::cout<<&it<<'\n';
    it++;
    std::cout<<*it<<'\n';

    std::cout<<&v[0]<<" "<<&v[1]<<" "<<&v[2]<<" "<<'\n';
    std::cout<<v[0]<<" "<<v[1]<<" "<<v[2]<<'\n';

    for(vector<int>:: iterator it=v.begin();it!=v.end();it++){
        std::cout<<*it<<" ";
    }
    std::cout<<'\n';
    for(auto it=v.begin();it!=v.end();it++){
        std::cout<<*it<<" ";
    }
    std::cout<<'\n';
    for(auto it: v){
        std::cout<<it<<" ";
    }
    std::cout<<'\n';

    vector <int> vv(10,100);
    for(auto it: vv){
        std::cout<<it<<' ';
    }
    std::cout<<'\n';

    vv.erase(vv.begin());
    for(auto it: vv){
        std::cout<<it<<' ';
    }
    std::cout<<'\n';

    vv.erase(vv.begin()+3,vv.begin()+5); //erased 2 elements : they were 3rd and 4th
    for(auto it: vv){
        std::cout<<it<<' ';
    }
    std::cout<<'\n';

    vv.insert(vv.begin(),300); //inserted 300 at position 0
    for(auto it: vv){
        std::cout<<it<<' ';
    }
    std::cout<<'\n';

    vv.insert(vv.begin()+2,2,999); //inserted 999,999 at such that the first of 999 inserted will be on position 2
    for(auto it: vv){
        std::cout<<it<<' ';
    }
    std::cout<<'\n';

    std::cout<<v.size()<<' '<<vv.size()<<'\n';

    v.pop_back();//removes the last element from the vector
    vv.pop_back();//same but from vv

    v.swap(vv); //vv elements becomes v's and v's elements become vv's
    for(auto it: v){
        std::cout<<it<<' ';
    }
    std::cout<<'\n';
    for(auto it: vv){
        std::cout<<it<<' ';
    }
    std::cout<<'\n';

    v.clear();//removes all the elements
    std::cout<<"v = empty vector";
    for(auto it: v){
        std::cout<<it<<' ';
    }
    std::cout<<'\n';

    std::cout<<v.empty()<<'\n'; // returns 1 if the array is empty else returns 0
    std::cout<<vv.empty()<<'\n';

    string h; // this is also a dynamic array but with some special functions 
    h = "Samarth";
    h = h+h;
    std::cout<<h<<'\n';
    h = h.substr(0,7); //substring function called x.substr(initial,length) just like in python
    std::cout<<h<<'\n';
    

    return 0;
    
}

