#include <iostream>
using namespace std;
int sum(int num){
    int ld = 0, sd = 0;
     while (num > 0){
        ld = num%10;
        num /= 10;
        sd += ld;
    }
    return sd;
}
int main(void) {
    int num;
    cout << "enter number ";
    cin >> num;
    cout << sum(num) << endl;
    return 0;
}