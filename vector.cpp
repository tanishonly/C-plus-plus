#include <iostream>
#include<vector> // headder for vector 
using namespace std;
int main(void) {
    vector<int>vec={1,2,3}; //. way to initialize vector it behaves like array and can be used as one also it has dynamic memory allocation 
    cout << "size of vector vec = " << vec.size() << endl; // returns size of vector 
    cout << "capacity of vector vec = " << vec.capacity() << endl;// return the capacity of vector 
    cout << "elements before pushback are = ";
    for(int value : vec ){ 
        cout << value << " ";
    }
    return 0;
}