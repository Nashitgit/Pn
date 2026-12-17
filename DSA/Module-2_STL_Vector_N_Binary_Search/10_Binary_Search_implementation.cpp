#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int a[n];
    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    int val;
    cin >> val;
    int flag = 0;

    // for(int i = 0; i < n; i++) // Linear Search
    // {
    //     if(a[i]==val)
    //     {
    //         flag = 1;
    //         break;
    //     }
    // }

    int l = 0;
    int r = n-1;
    while(l <= r)               // Binary Search
    {
        int mid = (l+r)/2;
        if(a[mid] == val)
        {
            flag = 1;
            break;
        }
        else if(a[mid] > val) // value mid থেকে ছোটো হলে r pointer mid এর এক ঘর বামে আসবে। অর্থাৎ ডান দিকের সব element বাদ
        {
            r = mid-1;
        }
        else                  // value mid থেকে বড় হলে l pointer mid এর এক ঘর পরে বসাব কারণ বাম দিকের সব বাদ দিব।
        {
            l = mid+1;
        }

    }


    if(flag==1)
    {
        cout << "Found" << endl;
    }
    else
    {
        cout << "Not Found" << endl;
    }

    return 0;
}