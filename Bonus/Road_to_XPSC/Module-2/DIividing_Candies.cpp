//https://www.codechef.com/problems/DIVKIDS

/**
 
Problem Short Summary:

একটা X এবং একটা array দেওয়া আছে। Array থেকে X দিয়ে divisible Maximum Value বের করতে হবে।

Observation:

শুধুমাত্র X দিয়ে divisible value answer এর জন্য consider হবে। তাদের মধ্যে Maximum নিয়ে নিলেই হবে।

Testcase Analysis : 
Example 1: 
6 2
2 3 4 5 7 8
2 দিয়ে divisible -> [ 2, 4, 8 ]
Maximum = 8 (Ans)

Example 2: 
5 3
2 4 5 7 8
3 দিয়ে divisible -> কোনোটাই না।
Maximum = None = 0 (Ans)

 */

#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n, x;
        cin >> n >> x;
        vector<int> a(n);
        for(int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        
        vector<int> jars;
        for(int i = 0; i < n; i++)
        {
            if(a[i] % x == 0)
            {
                jars.push_back(a[i]);
            }
        }

        int largest = 0;
        for(int i = 0; i < jars.size(); i++)
        {
            largest = max(largest,jars[i]);
        }

        cout << largest << endl;
    }
    return 0;
}