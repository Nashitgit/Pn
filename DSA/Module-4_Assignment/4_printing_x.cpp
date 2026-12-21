//https://www.hackerrank.com/contests/assignment-01-a-basic-data-structure-a-10/challenges/printing-x/problem?isFullScreen=true

/**
 Logic:
 - center postion থাকলে X print
 - row - column সমান থাকলে \ print
 - row + column এর যোগফল == n-1 থাকলে / print
 */

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    for(int i = 0; i < n; i++) //row
    {

        for(int j = 0; j < n; j++) //column
        {
            if(i == j && i == n / 2) //centre condition
                cout << "X";
            else if(i == j)  // row-column সমান থাকলে \ backslash print
                cout << '\\';
            else if(i + j == n - 1) //row-column এর যোগফল সবসময় সমান, n-1 এর সমান । থাকলে / forwardslash
                cout << '/';
            else
                cout << ' ';
        }
        

        cout << '\n';
    }

    return 0;
}
