// https://codeforces.com/group/MWSDmqGsZm/contest/329103/problem/G

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        int a[n];

        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        int even_count = 0, odd_count = 0, operation = 0;


        if (n % 2 != 0) //odd হলে সমান সংখ্যক করা যাবে না
        {
            cout << -1 << endl;
        }
        else
        {
            for (int i = 0; i < n; i++)  // কয়টা even & odd আছে বের করছি
            {
                if( a[i] % 2 == 0)
                {
                    even_count++;
                }
                else
                {
                    odd_count++;
                }
            }
            
            if (even_count != odd_count) // even & odd সমান না হলে এই সূত্র
            {
                operation = abs((even_count - odd_count) / 2);
            }

            cout << operation << endl;

        }


    }

    return 0;
}