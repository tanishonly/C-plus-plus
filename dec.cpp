#include <iostream>
using namespace std;
int bin(int a){
    int ans=0 , pow=1; // 2 variable for power and end result 
    while (a>0){ // doing all process in a loop
        int rem=a%2; // will record the remainder
        a /= 2; // then dividing 
        ans +=  (rem*pow); // then adding all remainders to ans variable 
        pow *= 10; // updating power (pow) variable to 10 to increse in power (one's, ten's)
    }
    return ans; // will return binary form of any input int value
}
int main(void) {
    int a; // decimal input 
    cout << " enter a ";
    cin >> a; // reading input data in dec form 
    cout << bin(a) << endl; // calling function 
    return 0;
}