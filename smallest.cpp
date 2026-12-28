#include <iostream>
using namespace std;
int main(void) {
    int arr[5] = {43,12,5,1,4};
    int sml = INT_MAX;
    for(int i=0; i<5; i++){
        sml = min(arr[i], sml);
    }
    cout << sml << endl;
    return 0;
}