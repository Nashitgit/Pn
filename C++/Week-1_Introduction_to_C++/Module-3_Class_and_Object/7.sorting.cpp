#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    // sort(starting, ending); //ending point দিতে হবে ১ ঘর পর পর্যন্ত।   starting point a নিজেই, কারণ আমরা আগেই জেনেছি a এর মধ্যে শুরুর index থাকে

    // sort(a+1, a+4); //প্রথম index এর পর থেকে last index এর আগ পর্যন্ত sort


    // sort(a, a+n);   //ascending.  first to last 
    sort(a, a+n, greater<int>());   //descending.  greater int একটি compare function তাই () call করতে হবে। এখানে int array এর data type


    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }



    return 0;
}