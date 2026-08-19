#include <iostream>

using namespace std;

long long spiral(){
    long long row, col, num;
    cin >> row >> col;
    
    if(row >= col){
        if(row % 2 != 0) num = (row - 1) * (row - 1) + col;
        else num = row * row - col + 1;
    }
    if(row < col){
        if(col % 2 == 0) num = (col - 1) * (col - 1) + row;
        else num = col * col - row + 1;
    }
    return num;
}
int main(){
    long long n, i; 
    cin >> n;
    for(i = 0; i < n; i++) cout << spiral() << endl;
    return 0;
}