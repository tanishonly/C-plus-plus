#include <iostream>
using namespace std;
int main(void) {
    int arr[5] = {1,2,3,4,5};
    int size = sizeof(arr)/sizeof(arr[0]); // size will return to the no. of elements in array in this case 5 for any finite size of array
    int maxsum = INT_MIN; // by default value of max sum variable will = int_min which will give it smallest possible value

    for(int start=0; start<size; start++){
        int currsum=0; // it will help us initializing value of current sum to 0 with every new value 
        for(int end=start; end<size; end++){ // this innter loop will start from updated value of outer for loop
            currsum += arr[end]; /* value of current sum will be current sum + elements of array from updated 
            value of start variable till the base condition or number of elements in array */
            maxsum = max(currsum,maxsum); /* max function return greater value from 2 passed value 
            in this case max from current max and max sum is greatest will get storeed in max array variable 
            and will update if any bigger subarray will be in between array */
        }
    }
    cout << "the biggest sum from subarray = " << maxsum << endl;
    return 0;
}