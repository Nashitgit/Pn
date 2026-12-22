/**
 for input n = 1000
 1     2    4    8   15  32 64 128 256 512
 2^0  2^1  2^2  2^3........ 2^k

 */

#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int a[n];

    //loop এর increment/decrement যদি * বা / হয়ে বাড়ে বা কমে তাহলে complexity সাধারনত log হয়
    for (int i = 1; i <= n; i*=2) // increment: i * 2 এখানে logarithmic // O(logn) = log 2 base n
    {
        cout << i << endl;
    }

    for (int i = n; i >= 1; i/=3) // O(logn) = log 3 base n
    {
        cout << i << endl;
    }

    int k = 2;
    for (int i = 1; i < n; i++) // O(logn) = log k base n. 
    {
        cout << i << endl;
        i = i * k;
    }



    return 0;
}