//https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/U


//logic: e  g   y   p   t এই character গুলো কয়বার আছে। 5 টি character এর মধ্যে minimum value নিয়েই সর্বোচ্চ সংখ্যক egypt word হবে


#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;

    int len = s.size();

    int fre[26] = {0}; //assingning 0 to all item

    for (int i = 0; i < len; i++) //traversing
    {
        char ch = tolower(s[i]); //converting all character to lower case
        fre[ch - 'a']++; // converting character to index number and increasing count 

    }

    int result = INT_MAX;

    for (int i = 0; i < 26; i++)
    {
        char ch = i + 'a'; // converting to character

        if (ch == 'e' || ch == 'g' || ch == 'y' || ch == 'p' || ch == 't')
        {
            result = min(result, fre[i]);
        }
    }

    cout << result << endl;

    return 0;
}