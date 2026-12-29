#include<iostream>
#include<cmath> // headder file for math function in C++
using namespace std;
float sq(int a){ // passing input by value 
    return sqrt(a); //. return squre root of inputed value 
}
int main(void){
    float a;
    cout << "enter a";
    cin >> a;
    cout << sq(a) << endl; // calling function for input value 
    return 0;
}