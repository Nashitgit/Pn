//https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/Z

//Complexity O(q*n) . ফলে 10^5 * 10^5 = 10^10 operation হচ্ছে । কমিয়ে 10^7 এর ভিতরে নিয়ে আসতে হবে

/**
 একে একে প্রথম থেকে শেষ পর্যন্ত value খুজা হচ্ছে linear search . complexity O(n)

 Binary Search: 
 ex: 2 3 7 11 15 21 32  . find 21

 middle element বের করে  যেয়ে দেখবে 21 কিনা? পেয়েছি 11, এটি 21 এর ছোটো না বড়?  যেহেতু ছোট বাম দিকের অংশ বাদ। এবার আবার middle বের করব এখন 21 পেয়ে গেছি। 
 না পাওয়া পর্যন্ত এভাবে চলবে। এভাবে অর্ধেক বাদ দিয়ে দিয়ে search হলো Binary Search

 if list size 100 . then in every step 100,50,25,12,6,3,1. Total Step: 7 . Complexity: O(logN) . 

 Binary Search করার আগে অবশ্যই Ascending Sort হওয়া লাগবে। ‍Sorted না থাকলে Linear Search করতে হবে

 */

 //যদি একটি array sorted থাকে তাহলে অবশ্যই Binary Search Use করব
 // যদি Unsorted থাকে তাহলে হয় Linear Search নাহলে sorted করে Binary Search. যেটাতে complexity কম আসবে সেটা apply করব

#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n, q;
    cin >> n>> q;
    int a[n];
    

    for(int i = 0; i < n; i++)  // O(n)
    {
        cin >> a[i];
    }

    sort(a, a+n); // Ascending Sort // O(NlogN)

    for (int i = 0; i < q; i++) // O(q)
    {                           // complexity কমাতে হবে
        int x;
        cin >> x;
        int flag = 0;
        int l = 0;
        int r = n-1;
        while(l <= r) // Binary search // O(logN)
        {
            int mid = (l+r)/2;
            if(a[mid] == x)
            {
                flag = 1;
                break;
            }
            else if(a[mid] > x)
            {
                r = mid-1;
            }
            else
            {
                l = mid + 1;
            }
        }
        if (flag == 1)
        {
            cout << "found" << endl;
        }
        else
        {
            cout << "not found" << endl;
        }
    }                                       // Total Complexity = O(N) + O(NlogN) + O(QLogN) => O(NlogN) 
                                            //                      operation: 10^5 *log(10^5)=>1.7*10^5


    return 0;
}