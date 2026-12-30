// https://www.codechef.com/problems/EZSPK

/**

Question Analysis :
আমাকে একটা String দেওয়া আছে। আমাকে দেখতে হবে contiguous/ পর পর কমপক্ষে 4 টা consonant character আছে কিনা। থাকলে Yes , নাহলে No

Observation :
vowel পাওয়ার মধ্যের consnant count করতে হবে। vowel count reset করতে হবে।

Testcase Analysis :
এই Testcase এর জন্য আমার Question Explanation :
9
worldview

পর পর consonant গুলো হল -
w  	-> 1 টা
rldv	-> 4 টা
w	-> 1 টা

এখানে পর পর 4 টা consonant  পাওয়া গেছে। তাই output -> YES



 */

// consonant পেলে count++
//  মাঝে vowel পরে গেলে new count শুরু. count resets . count = 0
// পরপর consonant count 4 এর সমান বা বেশি হলে Yes

#include <bits/stdc++.h>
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

        int count = 0;
        bool flag = false;
        for (int i = 0; i < n; i++)
        {
            if (s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u')
            {
                count = 0;
            }
            else
            {
                count++;
            }

            if (count >= 4)
                flag = true;
        }

        if (flag == true)
            cout << "Yes" << endl;
        else
            cout << "No" << endl;
    }
    return 0;
}
