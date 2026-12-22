//https://www.hackerrank.com/contests/assignment-01-a-basic-data-structure-a-10/challenges/insert-the-vector/problem?isFullScreen=true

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

    int m;
    cin >> m;
    vector<int> b(m);
    for(int i = 0; i < m; i++)
    {
        cin >> b[i];
    }

    int x;
    cin >> x;

    // a.insert(position, start, end);

    a.insert(a.begin() + x, b.begin(), b.end());

    for(int i = 0; i < a.size() ; i++)
    {
        cout << a[i] << " ";
    }

    return 0;
}