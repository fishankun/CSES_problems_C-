#include <iostream>
#include <vector>

using namespace std;

int main(){
    long i, n, x;
    cin >> n;
    vector<int> num(n, 0);

    for(i = 0; i < n - 1; i++){
        cin >> x;
        num[x - 1]++;
    }

    i = 0;
    while(num[i++]);
    cout << i << endl;
    return 0;
}