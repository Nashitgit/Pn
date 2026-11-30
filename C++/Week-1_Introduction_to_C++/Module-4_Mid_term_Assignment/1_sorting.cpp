//https://www.hackerrank.com/contests/mid-term-a-introduction-to-c-for-dsa-a-10/challenges/sort-it-6-3/problem?isFullScreen=true

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    int a[n];

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    sort(a, a + n); 

    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;

    
    sort(a, a + n, greater<int>());

    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }

    return 0;
}
