#include <iostream>
using namespace std;
int main(void) {
    int arr[5] = {1,2,3,4,5}; // array
    int n = sizeof(arr) / sizeof(arr[0]); // this will return size of array as max eliments in it 
    for(int start=0; start<n; start++){ // create a new line also shift the value to count sub array from 
        for(int end=start; end<n; end++){ // make space in between also iterate value of array to new updated value 
            for(int i=start; i<=end; i++){ /* for each iteration of outer 
                and 1st inner loop this loop will run till the limit of 1st inner loop and will start from updated value of int
                start and repeat till outer for loop reaches base condition */
                cout << arr[i]; // prints the subarray's 
            }
            cout << " "; // addes spaces between pair of subarrays 
        }
        cout << endl; // with each set of subarray with new starting numbers it will create new line for all 
        // for example in array 1,2,3 all subarray from 1 will be in line 1 and subarray starting from 2 in next and so on 
    }
    return 0;
}