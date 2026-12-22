//https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/J

//using vector as frequency array

#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin >> s;

    vector<int> freq(26, 0); //vector containing 26 elements, all set to 0 . // Space: O(1)

    // Counting frequency of each character
    for(int i = 0; i < s.size(); i++)
    {
        freq[s[i] - 'a']++;
    }

    // Printing characters in ascending order
    for(int i = 0; i < 26; i++)                 //TIME: O(n)
    {
        if(freq[i] > 0)
        {
            cout << char(i + 'a') << " : " << freq[i] << endl;
        }
    }

    return 0;
}