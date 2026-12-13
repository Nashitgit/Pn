//loop Nested থাকলে . যতটা লুপ ততটা n * n * n * .....

#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,m;
    cin >> n >> m;

    for(int i = 0; i < n; i++) //O(n)
    {
        for(int j = 0; j < n; j++)//O(n)
        {
            cout << "Hello" << endl;  //complexity: O(n^2) = O(n * n)
        }
    }

    for(int i = 0; i < n; i++) //O(n)
    {
        for(int j = 0; j < m; j++)//O(m)
        {
            cout << "Hello" << endl;  //complexity: O(n * m) 
        }
    }

    for(int i = 0; i < n; i++) //O(n)
    {
        for(int j = 0; j < m; j++)//O(n)
        {
            for(int k = 0; k < n; k++) //O(n)
            {
                cout << "Hello" << endl;  //complexity: O(n^3) 
            }
        }
    }




    return 0;
}