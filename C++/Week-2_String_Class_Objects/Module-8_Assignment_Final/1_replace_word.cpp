// https://www.hackerrank.com/contests/final-a-introduction-to-c-for-dsa-a-10/challenges/replace-word/problem?isFullScreen=true

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string s, x;
        cin >> s >> x;

        int idx = s.find(x); //কোন index এ আছে সেটার index

        while (idx >= 0 && idx < s.size())
        {
            s.replace(idx, x.size(), "#"); // (index_no, replaceকরব x word এর size এর সমান, # দিয়ে)

            idx = s.find(x);  //আবার search
        }
       

        cout << s << endl;
        
    }

    return 0;
}