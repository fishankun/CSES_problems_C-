#include <iostream>

using namespace std;

int main(){
    int n, i;
    cin >> n;
    if(n < 4 && n != 1){
        cout << "NO SOLUTION" << endl;
        return 0;
    }
    for(i = 2; i <= n; i += 2) cout << i << " ";
    for(i = 1; i <= n; i += 2) cout << i << " ";
    cout << endl;
    return 0;
}