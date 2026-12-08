//https://codeforces.com/contest/1703/problem/B

#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        string s;
        cin >> s;

        int len = s.size();

        int fre[26] = {0}; //assingning 0 to all item

        int total = 0;

        for( int i = 0; i < len; i++)
        {
            char ch = tolower(s[i]); ////converting all character to lower case
            fre[ch - 'a']++; //converting to index and increasing count

            if (fre[ch - 'a'] > 1) //if index's value is greater than 1
            {
                total += 1;
            }
            else
            {
                total += 2;
            }
        }

        cout << total << endl;

        
        
        
    }
    return 0;
}