#include <iostream>
using namespace std;
int bin(int a){
    int ans=0 , pow=1;
    while (a>0){
        int rem=a%2;
        a /= 2;
        ans +=  (rem*pow);
        pow *= 10;
    }
    return ans;
}
int main(void) {
    int a;
    cout << " enter a ";
    cin >> a;
    cout << bin(a) << endl;
    return 0;
}