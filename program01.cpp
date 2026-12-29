#include <iostream>
using namespace std;
int main(){
    int n, i = 1;
    int sum = 0;
    cout << "enter n: ";// user input
    cin >> n;
    while (i <= n){ // while loop till when i will be lss than  or equal to n
        if (i % 2 != 0){ // will check for remainder to varify for even or odd in if statement
            sum += i; // sum will be updated as sum = sum + i
        }
        i++;
    }
    cout << "the sum of all odd are : " << sum; // return the sum of all odd numbers till user limit 
    cout << "\n";
    return 0;
}