
//https://www.hackerrank.com/contests/mid-term-a-introduction-to-c-for-dsa-a-10/challenges/sort-it-2-1-1/problem?isFullScreen=true



#include <bits/stdc++.h>
using namespace std;

int* sort_it(int n)
{
    int* a = new int[n];

    // Take array input
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    // Sort in descending order
    sort(a, a + n, greater<int>());

    return a;
}

int main()
{
    int n;
    cin >> n;

    // Receive the returned pointer
    int* x = sort_it(n);

    // Print sorted array
    for (int i = 0; i < n; i++)
    {
        cout << x[i] << " ";
    }

    // Free dynamically allocated memory
    delete[] x;

    return 0;
}
