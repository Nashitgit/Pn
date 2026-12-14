
//https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/Z

//code force server মোটামোটি ১ সেকেন্ডে 10^7 টি operation করতে পারে . 2 sec = 2 * 10^7 ....

// complexity: O(q*n)
// (10^5 * 10^5) = 10^10
// 1s এ 10^7, 10s 10^8, 100s 10^9, 1000s এ 10^10
//question এ দেয়া 1sec . এজন্যই TLE Error

#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n, q;
    cin >> n>> q;
    int a[n];
    

    for(int i = 0; i < n; i++)  // O(n)
    {
        cin >> a[i];
    }

    for (int i = 0; i < q; i++) // O(q)
    {
        int x;
        cin >> x;
        int flag = 0;
        for (int i = 0; i < n; i++) // O(n)  // complexity: O(q*n)
        {
            if(a[i] == x )
            {
                flag = 1;
            }
        }
        if (flag == 1)
        {
            cout << "found" << endl;
        }
        else
        {
            cout << "not found" << endl;
        }
    }


    return 0;
}