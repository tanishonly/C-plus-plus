#include<iostream>
using namespace std;
int fact(int x){
    int fact = 1;
    for (int i=1; i<=x; i++){
        fact *= i;
    }
    return fact;
}
int main(void){
    int x;
    cout << "enter an int ";
    cin >> x;
    cout << fact(x) << endl;
    return 0;
}