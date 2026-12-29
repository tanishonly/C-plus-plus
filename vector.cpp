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
    vec.push_back(55); /* addes values to vector in last index 
    if vector is full of capacity it will delete and make a new vector automaticly */
    cout  << "\nelements after pushback are = ";
    for(int value : vec ){ // this is how to use loops in vector it will iterate till size of vector or we can use standard way 
        cout << value << " ";
    }
    cout << "\nupdated size of vector vec = " << vec.size() << endl; // returns size of vector 
    cout << "updated capacity of vector vec = " << vec.capacity() << endl;
    /* returns capacity of vector if capacity is full and user still 
    push back it will delete old one and create new vector of double capacity */

    // eg: if vector vec has capacity of 3 and we push back an element the new capacity will be 6 from 3 while size will grow from 3 to 4 
    return 0;
}