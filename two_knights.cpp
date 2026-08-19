#include <iostream>

using namespace std;

long pos_move(long k){
    long n = k * k;
    return ((n - 1) * n / 2) - 4 * (k - 1) * (k - 2);
}

int main(){
    long n, i;
    cin >> n;
    for(i = 1; i <= n; i++) cout << pos_move(i) << endl;
    return 0;
}