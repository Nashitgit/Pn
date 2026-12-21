//https://www.hackerrank.com/contests/assignment-01-a-basic-data-structure-a-10/challenges/duplicate-12/problem?isFullScreen=true

#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;

    vector<int> a(n);

    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    bool flag = false;

    for(int i = 0; i < n; i++)
    {
        for (int j = i+1; j < n; j++)
        {
            if (a[i] == a[j])
            {
                flag = true;
                break;
            }
        }
    }

    if(flag==true)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }
    
    return 0;
}