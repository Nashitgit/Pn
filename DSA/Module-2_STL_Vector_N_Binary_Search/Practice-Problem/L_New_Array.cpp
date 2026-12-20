//https://codeforces.com/group/MWSDmqGsZm/contest/223205/problem/L


// #include<bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int n;
//     cin >> n;
//     vector<int> a(n);
//     vector<int> b(n);

//     for(int i = 0; i < n; i++)
//     {
//         cin >> a[i];
//     }
//     for(int i = 0; i < n; i++)
//     {
//         cin >> b[i];
//     }
//     for(int i = 0; i < n; i++)
//     {
//         cout  << b[i] << " ";
//     }
//     for(int i = 0; i < n; i++)
//     {
//         cout << a[i] << " ";
//     }

//     return 0;
// }

#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int> a(n);
    vector<int> b(n);
    vector<int> c;              // complexity: O(n)

    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for(int i = 0; i < n; i++)
    {
        cin >> b[i];
    }
    for(int i = 0; i < n; i++) //concatenate of b
    {
        c.push_back(b[i]);
    }
    for(int i = 0; i < n; i++) //concatenate of a
    {
        c.push_back(a[i]);
    }
    for(int i = 0; i < c.size(); i++)
    {
        cout << c[i] << " ";
    }

    return 0;
}