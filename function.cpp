#include<iostream>
using namespace std;
int sum(int n){
    int sum = 0;
    for (int i=1; i<=n; i++){
        sum = sum + i;
    }
    return sum;
}
int main(){
    int n;
    cout << "enter the value of n: ";
    cin >> n;
    cout << "sum = " << sum(n) << endl;
    return 0;
}