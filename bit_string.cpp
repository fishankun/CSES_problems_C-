#include <iostream>
#include <cmath>

using namespace std;

int main(){
    long long n, total;
    cin >> n;
    total = std::pow(2, n);
    // if(total > 1000007){
    //     cout << 1 << endl;
    //     return 0;
    // }
    cout << total << endl;
    return 0;
}