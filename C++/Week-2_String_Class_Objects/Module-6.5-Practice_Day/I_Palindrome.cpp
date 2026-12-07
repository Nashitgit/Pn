// https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/I

#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;

    int start_index = 0;
    int end_index = s.size() - 1;

    while (start_index < end_index)
    {
        if (s[start_index] != s[end_index])
        {
            cout << "NO" << endl;
            return 0;
        }
        start_index++;
        end_index--;
    }

    cout << "YES" << endl;

    return 0;
}