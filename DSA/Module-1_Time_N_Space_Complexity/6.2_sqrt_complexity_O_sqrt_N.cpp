#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;    // O(1)
    cin >> n; // O(1)


    // for (int i = 1; i <= n; i++) // O(n)
    // {
    //     if (n % i == 0) //all divisors of n
    //     {
    //         cout << i << " ";
    //     }
    // }

    for (int i = 1; i <= sqrt(n); i++) // O(sqrt(n)). loop sqrt(n) পর্যন্ত চলবে, for optization
    {
        if (n % i == 0) //all divisors of n
        {
            cout << i << " " << n/i << " ";  //sqrt(n) loop চালিয়ে, n/i করলেই বাকি divisors গুলো পাওয়া যাবে
        }
    }

    return 0; // O(1)
}