#include <iostream>

using namespace std;

unsigned long long factorial(unsigned long long n){
    if(n <= 1) return 1;
    return n * factorial(n - 1);
}
int main(){
    unsigned long long n, p, i;
    cin >> n;
    p = factorial(n);

    for(i = 0; p % 10 == 0; i++, p /= 10);
    cout << i << endl;
    return 0;
}