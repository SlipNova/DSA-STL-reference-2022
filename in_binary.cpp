

#include <iostream>
#include <string>
#include <cmath>

using namespace std;

string binary(int n){
    int i = 0;
    string str = "";
    while (n >= (1 << i)) {
        if ((n & (1 << i)) != 0) {
            str = "1" + str;
        }
        else {
            str = "0" + str;
        }
        i++;
    }
    return str;
}

int main(){
    
    cout << binary(3) << '\n';

    return 0;
}

