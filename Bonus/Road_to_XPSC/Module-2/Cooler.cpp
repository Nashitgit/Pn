//https://www.codechef.com/problems/COOLER7

/**
 
Question Analysis : 
একটা AC আছে , যেটা X* C থেকে (X-1)* C অর্থাৎ  তাপমাত্রা 1* C কমাতে - X minute সময় নে। 
যেমনঃ X=5 হলে, 5 থেকে 4 এ আসতে এটা 5 minute সময় লাগবে।  
আমাকে N, M দেওয়া আছে, N থেকে M - এ temperature নিতে Total time কত সেটা বলতে হবে।   

Observation :
এখানে M < N, আর M>=0 দেওয়া থাকবে। 
এখানের operation টা-তে তাপমাত্রা শুধু কমবে, বাড়ার সুযোগ নেই। তাই M > N এমন সমস্যা হবে না। 

Testcase Analysis : 
এই Testcase এর জন্য আমার Question Explanation : 
5 1
5 -> 4  = cost=5
4->3    = cost=4
3->2    = cost=3
2->1    = cost=2
---------------------
	Total cost = 14

 */

#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n,m;
        cin >> n >> m;

        int total_time = 0;
        for(int i = n; i >= m+1; i--) // শেষ সংখ্যা যোগ হবে না। 
        {
            total_time += i;
        }

        cout << total_time << endl;
    }


    return 0;
}






