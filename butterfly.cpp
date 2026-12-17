#include<iostream>
using namespace std;
int main(void){
    int n;
    cout << "enter an number ";
    cin >> n;
    cout << "\n\n";
    for(int i=0; i<n; i++){//upper 
        for(int j=0; j<i+1; j++){
            cout << "*";
        }
        for(int j=0; j<n-i; j++){
            cout << " ";
        }
        for(int j=0; j<n-i-1; j++){
            cout << " ";
        }
        for(int j=0; j<i+1; j++){
            cout << "*";
        }
        cout << endl;
    }
    for(int i=0; i<(n*2)+1; i++){
        cout << "*";
    }
    cout << endl;
    for(int i=0; i<n; i++){//lower
        for(int j=0; j<n-i; j++){
            cout << "*";
        }
        for(int j=0; j<i+1; j++){
            cout << " ";
        }
        for(int j=0; j<i; j++){
            cout << " ";
        }
        for(int j=0; j<n-i; j++){
            cout << "*";
        }
        cout << endl;
    }
    cout << "\n\n"; 
    return 0;
}