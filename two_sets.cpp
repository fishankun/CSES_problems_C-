#include <iostream>

using namespace std;

int main(){
    long long n, sum, temp, count = 0, i, j;
    cin >> n;
    sum = n * (n + 1) / 2;
    if(sum % 2 != 0){
        cout << "NO" << endl;
        return 0;
    }
    cout << "YES" << endl;
    long long arr[n] = {0}, arr1[n] = {0}, arr2[n] = {0};
    
    sum = sum / 2;
    temp = sum;
    for(i = n, j = 0; i > 0; i--){
        if(temp - i >= 0 && !arr[i - 1]){
            arr[i - 1]++;
            arr1[j] = i;
            count++;
            j++;
            temp -= i;
        }
    }
    cout << count << endl;
    for(i = count - 1; i >= 0; i--) cout << arr1[i] << " ";
    cout << endl;

    count = 0;
    temp = sum;
    for(i = n, j = 0; i > 0; i--){
        if(temp - i >= 0 && !arr[i - 1]){
            arr[i - 1]++;
            arr2[j] = i;
            count++;
            j++;
            temp -= i;
        }
    }
    cout << count << endl;
    for(i = count - 1; i >= 0; i--) cout << arr2[i] << " ";
    cout << endl;


}