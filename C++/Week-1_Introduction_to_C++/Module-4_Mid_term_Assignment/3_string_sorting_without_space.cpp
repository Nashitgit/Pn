// https://www.hackerrank.com/contests/mid-term-a-introduction-to-c-for-dsa-a-10/challenges/monkey-1-2/problem?isFullScreen=true

// #include <bits/stdc++.h>
// using namespace std;

// int main()
// {
//     string s;

//     while (getline(cin, s))
//     {
//         sort(&s[0], &s[0] + s.size());

//         cout << s << endl;
//     }

//     return 0;
// }


#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;

    while (getline(cin, s))
    {
        string t = "";

        for (int i = 0; i < s.size(); i++)
        {
            if (s[i] != ' ')
            {
                t += s[i];
            }
        }

        sort(&t[0], &t[0] + t.size());

        cout << t << endl;
    }

    return 0;
}