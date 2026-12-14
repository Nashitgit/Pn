#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n; //O(1)
    cin >> n; //O(1)

    for(int i = 1; i <= n; i+=2) // O(n)
    {
        cout << i << " ";
    }
    cout << endl;  // O(1)

    for(int i = 1; i <= n; i++) // O(n)
    {
        cout << i << " ";
    }
    

    return 0;  // O(1)
                            // O(1+1+n+n+1)=> O(2n+4) = O(n) - we ignore constant whether it is n+2, n-2, n*2, n/2
}