#include <iostream>
using namespace std;
void reverseArr(int arr[], int size){ // passing array in a function in C++ will automaticly pass it by reference 
    int start=0, end=size-1; // adding two consatnt variable in run in a single loop size -1 will return in max index value 
    while(start < end){
        swap(arr[start],arr[end]); // swap function swaps 1st input with 2nd input
        start++; // will add +1 in index for swaping next index value 
        end--;// will -1 in index to swap along start 
    }
}
int main(void) {
    int arr[5]={1,2,3,4,5}; //. example values of an array 
    int size = sizeof(arr)/sizeof(int); // total size of an array 
    reverseArr(arr, size); // function calling 
    for(int i=0; i<size; i++){
        cout << arr[i] << " "; //. printing array using loops 
    }
    cout << endl;
    return 0;
}