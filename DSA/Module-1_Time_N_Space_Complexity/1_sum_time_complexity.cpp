#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int sum = 0;

    // for(int i = 1; i <= n; i++)  // operation n এর সমান . complexity: O(n)
    // {
    //     sum += i;
    // }

    sum = (n*(n+1))/2; // using formula  // complexity: O(1) -  এখানে n যতই হোক operation 1টা

    cout << sum << endl;


    return 0;
}