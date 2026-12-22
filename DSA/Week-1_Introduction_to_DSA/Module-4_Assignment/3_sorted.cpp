//https://www.hackerrank.com/contests/assignment-01-a-basic-data-structure-a-10/challenges/sorted-2-2/problem?isFullScreen=true

#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        vector<int> a2(a); //copying a vector to a2

        sort(a2.begin(), a2.end());

        if(a == a2)
        {
            cout << "YES" << endl;;
        }
        else
        {
            cout << "NO" << endl;
        }

    }


    return 0;
}