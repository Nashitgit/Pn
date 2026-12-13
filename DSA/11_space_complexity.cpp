//Space complexity: input অনুযায়ী  কতটুকু memory নেয় সেটা বের করে
//space complexity বাড়ে array এর উপর, time complexity যেমন loop এর উপর

#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n; // O(1) Space Complexity
    cin >> n;
    int sum = 0; // O(1)
    int x; // O(1)
    double d; // O(1)

    int a[n]; // O(n)
    int b[n][n]; // O(n*n) - 2D array

    for (int i = 0; i < n; i++) // 
    {
        cin >> a[i];
    }

    return 0;
}