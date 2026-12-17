#include<iostream>
#include<cmath>
using namespace std;
float sq(int a){
    return sqrt(a);
}
int main(void){
    float a;
    cout << "enter a";
    cin >> a;
    cout << sq(a) << endl;
    return 0;
}