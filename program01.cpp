#include <iostream>
using namespace std;
int main()
{
    int n, i = 1;
    int sum = 0;
    cout << "enter n: ";
    cin >> n;

    while (i <= n)
    {
        if (i % 2 != 0)
        {
            sum = sum + i;
        }
        i++;
    }
    cout << "the sum of all odd are : " << sum;
    cout << "\n";
    return 0;
}