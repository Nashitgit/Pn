/**
 Question: Take an integer array A of size N as input. Then take an integer M as input. You need to take an array B of size M and copy all elements of array A to array B. Delete the array A and then take input of the rest of the elements of array B. After that print array B.



Sample Input
5
1 2 3 4 5
10
6 7 8 9 10

Sample Output
1 2 3 4 5 6 7 8 9 10

Sample Input
3
10 20 10
5
60 40

Sample Output
10 20 10 60 40

 */
#include<bits/stdc++.h>
using namespace std;
int main()
{
   int m;
   cin >> m;
   int* a = new int[m];

    for (int i = 0; i < m; i++)
    {
        cin >> a[i];
    }

   int n;
   cin >> n;
   int* b = new int[n];

    for (int i = 0; i < m; i++)
    {
        b[i] = a[i];    // copying a array element into b
    }

    delete[] a;


    for (int i = m; i < n; i++)
    {
        cin >> b[i];     // Taking remaining inputs in B
    }


    for(int i = 0; i < n; i++) //printing b array
    {
        cout << b[i] << " ";
    }

   
    return 0;
}