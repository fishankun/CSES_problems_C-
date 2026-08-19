#include <iostream>
#include <cmath>

using namespace std;

int main(){
    long long n, i, rep = 0;
    cin >> n;
    int arr[n];
    for(i = 0; i < n; i++) cin >> arr[i];

    for(i = 0; i < n - 1; i++){
        if(arr[i] > arr[i + 1]){
            for( ; arr[i + 1] < arr[i]; arr[i + 1]++) rep++;
        }
    }
    cout << rep << endl;
    return 0;
}