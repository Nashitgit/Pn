//recursion concept recap

#include<bits/stdc++.h>
using namespace std;
void rec(int i, int n)
{
    if(i > n) //base case for stop 
    {
        return;
    }
    // cout << i << endl; //for forward printing
    rec(i+1, n);
    cout << i << endl; //for reverse printing
}

int main()
{
    int n = 5;
    rec(1, n);
    return 0;
}