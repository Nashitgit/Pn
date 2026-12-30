//https://www.codechef.com/problems/EVENSUM1

/**
 Question Analysis : 
আমাকে একটা array দেওয়া আছে। আমি শুধুমাত্র একটা move/operation করতে পারব। move টা হলোঃ যেকোনো একটা index এর মান Ai choose করে সেটা array - থেকে remove করে দেওয়া। 
আমাকে বলতে হবে, এরকম কোন Ai array তে আছে কিনা, যাকে remove করলে - বাকি মানগুলোর Sum/ যোগফল even হবে। 

Testcase Analysis : 
এই Testcase এর জন্য আমার Question Explanation : 
5
4 1 6 7 3

যদি i=1 choose করি, তাহলে A1=4 ছাড়া বাকিগুলোর Sum = 1+6+7+3 = 17  - > ODD
যদি i=2 choose করি, তাহলে A2=1 ছাড়া বাকিগুলোর Sum = 4+6+7+3 = 20  - > EVEN
যদি i=3 choose করি, তাহলে A3=6 ছাড়া বাকিগুলোর Sum = 4+1+7+3 = 15  - > ODD
যদি i=4 choose করি, তাহলে A4=7 ছাড়া বাকিগুলোর Sum = 4+1+6+3 = 14  - > EVEN
যদি i=5 choose করি, তাহলে A5=3 ছাড়া বাকিগুলোর Sum = 4+1+6+7 = 18  - > EVEN

এখানে, i= 2, 4, 5 - যেকোনো একটা remove করার জন্য Choose করলেই -> EVEN পাচ্ছি, তাই এই Testcase এর জন্য - Output হবে = YES


Observation : 
Remaining Sum = Total Sum - Ai
Total Sum = A1+A2+A3………………..+An


 */


// - যেটাকে বাদ দিব total sum থেকে সেটা (-) করলেই হবে
// Total Sum - x == even or not
// একটি করে সংখ্যা বাদ দিয়ে দেখব Sum even কিনা


#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        vector<int> a(n);
        for(int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        int total_sum = 0;
        for(int i = 0; i < n; i++)
        {
            total_sum += a[i];
        }

        bool flag = false;
        for(int i = 0; i < n; i++)
        {
            int rest_sum = total_sum - a[i];

            if(rest_sum % 2 == 0)
            {
                flag = true;
                break;
            }
        }

        if(flag == true)
        {
            cout << "Yes" << endl;
        }
        else
        {
            cout << "No" << endl;
        }
    }

    return 0;
}