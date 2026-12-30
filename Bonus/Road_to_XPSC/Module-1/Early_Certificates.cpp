// https://www.codechef.com/problems/EARLYWIN

/**
 Problem Short Summary:
২টা string দেওয়া আছে। string ২টার শুরু থেকে যতগুলো letter match আছে তা প্রিন্ট করা লাগবে।

Observation:
২টা string length সমান হলে loop দিয়ে পুরোটা match করে print করলেই হবে। 
String length সমান না হলে যার length ছোট সেটি পর্যন্ত match করে print করলেই হবে। 
Left to Right Match করার সময় যদি কোথাও Unmatch পাওয়া যায় তাহলে আর next এ check করা লাগবে না। 

 */

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n, m;
        cin >> n >> m;
        string a, b;
        cin >> a >> b;

        int min_len = min(n,m);
        for(int i = 0; i < min_len; i++)
        {
            if(a[i] == b[i])
            {
                cout << a[i];
            }
            else
            {
                break;
            }
        }
        cout << endl;
    }

    return 0;
}