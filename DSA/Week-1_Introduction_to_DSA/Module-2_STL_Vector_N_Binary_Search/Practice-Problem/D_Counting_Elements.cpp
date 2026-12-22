// https://codeforces.com/group/MWSDmqGsZm/contest/329103/problem/D

// using vector and build in function

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;

    vector<int> a(n); //space complexity: O(n)

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    int count = 0;

    for (int i = 0; i < n; i++) // O(n)
    {
        auto it = find(a.begin(), a.end(), a[i] + 1); //O(n)
                                                        // TOtal time : O(n^2)
        if (it != a.end())
        {
            count++;
        }
        
    }

    cout << count << endl;

    return 0;
}