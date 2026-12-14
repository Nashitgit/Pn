//loop এর জন্য O(n), increment decrement log(n) = nlogn


#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,m;
    cin >> n >> m;

    for(int i = 1; i < n; i++) //O(n)
    {
        for(int j = 1; j < n; j*=2)//O(logn)
        {
            cout << "Hello" << endl;  //complexity: O(nlogn) 
        }
    }

    // sort(a, a+n) // sort থাকলে complexity: O(nlogn)


    return 0;
}