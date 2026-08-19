#include <iostream>
#include <cmath>

using namespace std;

void coin(){
    long long a, b, min, max, flag = 0;
    cin >> a >> b;
    min = fmin(a, b);
    max = fmax(a, b);

    while(max >= 0 && min >= 0){
        if(max > min){
            max -= 2;
            min--;
        }
        else if(max < min){
            a = max;
            min = a;
            max = min;
        }
        if(max == 0 && min == 0){
            flag = 1;
            break;
        }
        else if(max < 0 || min < 0) break;
    }
    if(flag) cout << "YES" << endl;
    else cout << "NO" << endl;
}
int main(){
    long n, i;
    cin >> n;
    for(i = 1; i <= n; i++){
        coin();
    }
    return 0;
}