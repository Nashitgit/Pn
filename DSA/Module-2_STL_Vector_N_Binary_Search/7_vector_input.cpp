//input same as array

#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    // int a[n];//array
    vector<int> v(n);
    for(int i = 0; i < n; i++)
    {
        cin >> v[i];
    }

    vector<int> v; // আমরা size না লিখেও declare করতে পারি কিন্তু input তখন index দিয়ে নেয়া যাবে না,
    for(int i = 0; i < n; i++) // loop দিয়ে push_back ব্যবহার করতে হবে
    {
        int x;
        cin >> x;
        v.push_back(x);
    }

    for(int i = 0; i < n; i++)
    {
        cout << v[i] << " ";
    }


    return 0;
}