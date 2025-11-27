
#include <iostream>
#include <string>
#include <cmath>
#include <utility>  
#include <tuple>

using namespace std;

int main(){
    pair < int , int > p1;
    p1.first = 1; 
    p1.second = 2;
   std::cout<<p1.first<<" "<<p1.second<<endl;

    pair < int , int > p11;
    p11.first = 11;
    p11.second = 21;
    std::cout<<p11.first<<" "<<p11.second<<endl;

    pair <int,char> p2;
    p2 = make_pair(1,'A');
    std::cout<<p2.first<<" "<<p2.second<<endl;

    pair<int,string> p3;
    p3 = make_pair(2,"B");
    std::cout<<p3.first<<" "<<p3.second<<endl;

    pair < pair <int,int>,pair<int,int> > p4;
    p4 = make_pair(make_pair(1,2),make_pair(3,4));
    std::cout<<p4.first.first<<" "<<p4.first.second<<endl;
    std::cout<<p4.second.first<<" "<<p4.second.second<<endl;

    p1.swap(p11);
    std::cout<<p1.first<<" "<<p1.second<<endl;
    std::cout<<p11.first<<" "<<p11.second<<endl;
    
    //tie not working, who know why.
    int a,b;
    tie(a,b) = p1;
    std::cout<<a<<b<<endl;

    return 0;
}


