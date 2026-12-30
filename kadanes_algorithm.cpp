#include <iostream>
using namespace std;
int main(void) {
    int arr[5] = {4,-1,6,4,2};
    int currsum = 0, maxsum = INT_MIN; // maxsum variavle here is initialised with smallest possible value 
    for(int i=0; i<5; i++){ 
        currsum += arr[i]; // each element will get added in current sum 
        maxsum = max(currsum, maxsum);// then checked if current sum is bigger or max sum bigger will get in max 
        if(currsum < 0){
            currsum = 0; // if current sum in any subarray is less than 0 currrent sum wil be 0 
        }
    } // time complexity of this algorithmn is O(n) or linear 
    cout << "max sum of subarray using kadane's algorithmn is = " << maxsum << endl;
    return 0;
}