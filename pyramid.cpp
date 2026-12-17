#include<iostream>
using namespace std;
int main(void){
    int n;
    cout << "enter an number: ";
    cin >> n;
    for (int i = 0; i < n; i++){// new line 
        for (int j = 0; j < (n-i) - 1; j++){// spaces till n-i-1
            cout << " ";
        }
        for (int j = 0; j < i+1; j++){// triangle till i+1 from 0 
            cout << j+1;
        }
        for (int j = i; j > 0; j--){// triangle till 0 from i 
            cout << j;
        }
        cout << endl ;
    }
    return 0;
}