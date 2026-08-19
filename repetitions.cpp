#include <iostream>
#include <cmath>

using namespace std;

int main(){
    string input;
    getline(cin, input);
    int n = input.length();
    int rep = 1, b = 1, i;
    char letter;

    letter = input[0];
    for(i = 0; i < n; i++){
        if(letter == input[i + 1]) b++;
        else{
            letter = input[i + 1];
            rep = fmax(rep , b);
            b = 1;
        }
    }

    cout << rep << endl;
    return 0;
}